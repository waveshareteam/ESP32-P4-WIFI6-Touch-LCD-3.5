# AIChats camera preview and BOOT controls

[简体中文](PREVIEW_AND_BOOT_ZH.md)

## Controls

Open AIChats, connect to the network and activate the device. Press BOOT or tap the expression or photo to start listening. Press again while listening, waiting or speaking to cancel and return to standby. During activation, BOOT repeats the prompt. The button acts only while the app is in the foreground and does not wake the board from deep sleep.

## Camera preview

When the server invokes `self.camera.explain_image`, the preview shows the still image sent for recognition. The same OV5647 frame supplies the JPEG and the 192 × 144 RGB565 thumbnail. Two preview buffers occupy 108 KiB of PSRAM. If preview allocation fails, recognition can still proceed.

The camera task publishes a thumbnail for the LVGL timer to copy. Ending a session discards stale results while any HTTP request already sent finishes. BOOT uses active-low GPIO 35 with debounce and does not rotate photos.

## Checks on the board

Verify that one press starts listening, holding does not trigger repeated actions and another press cancels the session. Check the still image and colors, switch between Camera and AIChats and make sure no previous image reappears. Test recovery after loss of the network, camera or recognition service.
