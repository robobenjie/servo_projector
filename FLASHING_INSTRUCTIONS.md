# How to Flash the Projector Flap Firmware

## What You'll Need
- The ESP32 board
- USB cable
- Computer (Mac, Windows, or Linux)
- The firmware file: `projector-flap-firmware.bin`

## Easy Method: Use ESPHome Web Flasher (Recommended)

This is the easiest way - no software installation needed!

1. **Connect the ESP32** to your computer via USB
2. **Open this website** in Chrome or Edge browser:
   https://web.esphome.io/
3. Click **"Connect"**
4. Select the ESP32's serial port from the popup
5. Click **"Install"**
6. Choose **"Choose File"** and select `projector-flap-firmware.bin`
7. Wait for it to flash (about 1 minute)
8. Done! The ESP32 will reboot automatically

## Alternative Method: Command Line (if you have esptool installed)

```bash
esptool.py --port /dev/cu.usbserial-0001 write_flash 0x0 projector-flap-firmware.bin
```

(Replace `/dev/cu.usbserial-0001` with the actual port on your system)

## After Flashing

1. The ESP32 will reboot
2. The blue LED will blink while connecting to WiFi
3. Once connected, the LED will turn OFF (LED ON means no WiFi connection)
4. Open https://nelson-projector.vercel.app to control it
5. Press Open/Close buttons to test!

## Troubleshooting

**"No serial port found"**
- Make sure the USB cable is a data cable (not just charging)
- Try a different USB port
- On Windows, you may need to install CP2102 drivers

**"Failed to connect"**
- Hold down the BOOT button on the ESP32 while clicking Connect
- Try a different USB cable

**WiFi won't connect**
- The ESP32 is configured for these networks:
  - "Moonshine"
  - "paperairplane"
  - "ATT2rbJ5lr"
- If none are available, it will create a hotspot called "Projector-Flap" (password: 12345678)
