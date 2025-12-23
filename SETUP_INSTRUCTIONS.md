# Projector Flap Setup Instructions

## Quick Setup: Test Electronics

### Step 1: Power Up the Device
1. Plug the Flap Flipper 3000 into the 5V power adapter near the projector
2. Wait about 30 seconds for it to boot (red led) and connect to WiFi (red + blue led).

### Step 2: Open the Control Page

On your phone, open this website:
**https://nelson-projector.vercel.app**

You should see a purple/pink page with "Nelson's Projector" and big Open/Close buttons.
Accept the permission pop-up to talk to local devices

### Step 3: Test the Buttons

Press the **Open** or **Close** button. The flap should move!

### Step 4: Add to Home Screen

**iPhone/iPad:**
1. Tap the Share button (box with arrow pointing up)
2. Scroll down and tap "Add to Home Screen"
3. Name it "Projector" (or whatever you like)
4. Tap "Add"

**Android:**
1. Tap the menu (three dots in top right)
2. Tap "Add to Home screen" or "Install app"
3. Name it "Projector"
4. Tap "Add"

Celebrate!

## Mounting:

I couldn't test any of the mounting (obviously) so I did my best to make a semi-flexible housing. There are two mounting holes on a face that are intended to screw onto the inside of the opening at whatever height works. The wire is similarly bent into my best guess but might take some work with pliers to get to work. In case the flap is too heavy for the actuator I have included a counterweight. This is designed to mount on the back of the flap with the nuts pointing up when the door is closed. The main part of the present is figuring out the electronics and software so if you don't end up using any of my wood & wire stuff I won't be sad. 

The servo arm can be removed and attached to other wood/wire things using a tiny phillips screw (included in your box). This might also be useful if you need to change the orientation (you can remove the screw and pull the arm off and push it back on in different orientations if needed).


---

# Troubleshooting

### The buttons don't work / "Connection failed" message

Your phone must be on the same wifi network as the Flap Flipper 3000.

The page is trying to connect to `projector-flap.local` but can't find it. You need to tell it the ESP32's IP address:

1. Open your router's admin page (usually http://192.168.1.1 or http://192.168.0.1)
2. Look for "Connected Devices" or "DHCP Clients"
3. Find a device called "projector-flap"
4. Note its IP address (e.g., 192.168.1.123)
5. On the control page, tap in the text box and replace `projector-flap.local` with that IP address
6. Press Open or Close - it should work now!
7. The page will remember this IP address for next time

### Browser shows a security warning

**On iPhone/iPad (Safari):**
- The buttons should work immediately
- If not, go to Settings → Safari → Advanced → Experimental Features → Enable "Disable Local File Restrictions"

**On Android (Chrome):**
- The buttons should work immediately
- If blocked, you may see a shield icon in the address bar - tap it and allow "Insecure content"

### The ESP32 won't connect to WiFi

Check that:
- WiFi name is exactly "Moonshine" (case sensitive)
- Password is exactly "Magical921"
- The ESP32 is within WiFi range

**Fallback WiFi Hotspot:**
If the ESP32 can't connect to "Moonshine" WiFi, it will create its own network after 1 minute:
- **Network Name:** Projector-Flap
- **Password:** 12345678

Connect to that network and go to http://192.168.4.1 to control it.

---

## Fallback: WiFi Hotspot Mode

If the ESP32 can't connect to "Moonshine" WiFi, it will create its own network after 1 minute:

- **Network Name:** Projector-Flap
- **Password:** 12345678

Connect to that network and go to http://192.168.4.1 to control it.

## Troubleshooting

**Problem:** Can't access http://projector-flap.local

**Solution:** Some networks don't support mDNS. Use Option B above to find the IP address from the router.

**Problem:** ESP32 won't connect to WiFi

