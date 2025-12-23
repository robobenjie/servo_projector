# Projector Flap Setup Instructions

## For Your Parents

### Step 1: Power It Up
1. Plug the ESP32 into the 5V power adapter near the projector
2. Wait about 30 seconds for it to boot and connect to WiFi

### Step 2: Find the Web Page

The device will automatically get an IP address from your router. To access it, open Safari (or any browser) on your phone and try **both** of these addresses:

**Option A (easiest):**
```
http://projector-flap.local
```

**Option B (if Option A doesn't work):**
1. Open your router's admin page (usually http://192.168.1.1 or http://192.168.0.1)
2. Look for "Connected Devices" or "DHCP Clients"
3. Find a device called "projector-flap"
4. Note its IP address (e.g., 192.168.1.123)
5. Type that IP into your browser: `http://192.168.1.123`

### Step 3: Add to Home Screen (iPhone)

Once you can see the Open/Close buttons:
1. Tap the Share button (box with arrow)
2. Scroll down and tap "Add to Home Screen"
3. Name it "Projector"
4. Tap "Add"

Now you have a home screen icon that opens the flap controls!

---

## What Changed from Static to DHCP

**Before:** The ESP32 had a hardcoded IP (192.168.86.100) that only works if your router uses that specific subnet.

**Now:** The ESP32 asks the router for an IP address (DHCP), so it works with any router:
- Works with 192.168.1.x networks
- Works with 192.168.0.x networks
- Works with 10.0.0.x networks
- Works with 192.168.86.x networks (Google WiFi)

## Fallback: WiFi Hotspot Mode

If the ESP32 can't connect to "Moonshine" WiFi, it will create its own network after 1 minute:

- **Network Name:** Projector-Flap
- **Password:** 12345678

Connect to that network and go to http://192.168.4.1 to control it.

## Troubleshooting

**Problem:** Can't access http://projector-flap.local

**Solution:** Some networks don't support mDNS. Use Option B above to find the IP address from the router.

**Problem:** ESP32 won't connect to WiFi

**Check:**
- WiFi name is exactly "Moonshine" (case sensitive)
- Password is exactly "Magical921"
- The ESP32 is within WiFi range
