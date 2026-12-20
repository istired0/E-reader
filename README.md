# E-reader
A custom-built, ESP32-based e-reader. The project aims to create a compact, standalone reading device with local book storage, physical controls, and a custom-designed enclosure.

<img width="640" height="480" alt="image" src="https://github.com/user-attachments/assets/23d62816-5f5a-4cc6-b413-3a3334d5e14c" />
<img width="488" height="807" alt="screenshot_2026-12-07-183421" src="https://github.com/user-attachments/assets/1971cf9c-07f8-4e57-8d13-14a5d9c80576" />

# Why I made it

Ever since I got my first phone, I feel like I have been reading less and less, and my eyesight is getting worse. So to help me start reading again without sacrificing my eyes, I made this.

# How it works
The firmware flashed into the MC board translates .txt files into content, which is then sent to the display, which, being an e-ink display, uses power only when it needs to refresh, like turning to another page or navigating to home.   

# Design challenges 
- Having to design an extension PCB was NOT fun at all (if you can find a 24-pin extension for a flex cable, please let me know)
- Needing to remove the battery connector on the controller board to make the device thinner
- Making the buttons accessible(If you dont understand look at the photos of the controller board)

# Features
- A fully functional e-reader
- An SD card storage solution.
- Long battery life


# To-Do 
- ~~Write the firmware for the e-reader~~

# Future Goals
- Anki support (It's going to take a lot of time.)
- A to-do list.
- Epub support
- The ability to send books through Wi-Fi
