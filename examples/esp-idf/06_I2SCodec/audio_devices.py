"""Generate a build-local Board Manager table with only the ES8311 devices."""

from pathlib import Path
import shutil
import subprocess
import sys

import yaml


def generate(output: Path) -> None:
    root = Path(__file__).resolve().parent
    selected = yaml.safe_load((root / "components/gen_bmgr_codes/gen_board_metadata.yaml").read_text())
    name = selected["board"]
    if name != "esp32_p4_wifi6_touch_lcd_3_5":
        raise ValueError("Select the LCD 3.5 board before building")
    managed = root / "managed_components"
    source = managed / "waveshare__waveshare_boards/boards" / name
    subset = output / "boards" / name
    subset.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(source / "board_info.yaml", subset / "board_info.yaml")
    audio = {"audio_dac", "audio_adc"}
    buses = {bus for device in audio for bus in selected["devices"][device]["peripherals"]}
    for section, names in (("devices", audio), ("peripherals", buses)):
        file = f"board_{section}.yaml"
        records = yaml.safe_load((source / file).read_text())[section]
        records = [r for r in records if r["name"] in names]
        if len(records) != len(names):
            raise ValueError(f"Missing {section} in the selected board definition")
        (subset / file).write_text(yaml.safe_dump({section: records}, sort_keys=False))
    # Keep the codec selection without enabling the camera and display drivers.
    codec = [line for line in (source / "sdkconfig.defaults.board").read_text().splitlines()
             if line.startswith("CONFIG_CODEC_")]
    (subset / "sdkconfig.defaults.board").write_text("\n".join(codec) + "\n")
    generator = managed / "espressif__esp_board_manager/gen_bmgr_config_codes.py"
    subprocess.run([sys.executable, str(generator), "--project-dir", str(output),
                    "--board", str(subset)], check=True)


if __name__ == "__main__":
    generate(Path(sys.argv[1]))
