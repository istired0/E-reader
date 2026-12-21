# E-reader
A custom-built, ESP32-based e-reader. The project aims to create a compact, standalone reading device with local book storage, physical controls, and a custom-designed enclosure.


<img width="764" height="749" alt="Screenshot 2026-12-20 173816" src="https://github.com/user-attachments/assets/bd0a8ccf-e880-4fe0-9d87-ce15edc99791" />
<img width="710" height="739" alt="Screenshot 2026-12-20 173920" src="https://github.com/user-attachments/assets/bfeb0b01-914e-4b5e-8e9f-638711931891" /> 

### This is how the firmware should look 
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
- Long battery life (2 to 3 weeks approximately)

# BOM

| Item | Quantity | Supplier | Unit Price | Total |
|:---|:---:|:---|---:|---:|
| [E-Ink Display (4.26")](https://www.seeedstudio.com/4-26-Monochrome-SPI-ePaper-Display-p-6398.html) | 1 | Seeed Studio | $15.90 | $15.90 |
| [XIAO ePaper Display Board EE05](https://www.seeedstudio.com/XIAO-ePaper-Display-Board-EE05-p-6755.html) | 1 | Seeed Studio | $9.90 | $9.90 |
| [microSD Card Reader](https://www.aliexpress.com/item/1005013478897486.html) | 1 | AliExpress | $1.24 | $1.24 |
| [LiPo Battery](https://almotakmelah.com/Products/Details/2605) | 1 | Local | $9.17 | $9.17 |
| [Extension PCB](https://cart.jlcpcb.com/quote/gerberviewThree/?qs=8e8072a3ef514c828a688b015bcc38e2_1_0_1_0_0.html) | 1 | JLCPCB | $4.00 | $4.00 |
| [USB-C Male Connector](https://www.aliexpress.com/item/1005009576996481.html) | 1 | AliExpress | $1.09 | $1.09 |
| [USB-C Female Connector](https://www.aliexpress.com/item/1005010183133675.html) | 1 | AliExpress | $0.20 | $0.20 |
| [Enclosure](www.printinglegion.com) | 1 | Printing legion | $3.00 | $3.00 |  
| Estimated Shipping | 1 | — | — | $0.38 |
| **Total** | | | | **$44.88** |

*Prices are estimates in USD and may vary depending on availability and shipping.*

# Future Goals
- Anki support (It's going to take a lot of time.)
- A to-do list.
- EPUB support
- The ability to send books through Wi-Fi
