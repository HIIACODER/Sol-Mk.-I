# Sol Mk. I: A simple rocket flight controller
This project aims to create a flight controller for TVC, airbrakes, and fin control, that can charge and run off a 2 cell lipo battery and connect to it using an XT-30 connector. It uses a BMP581 barometer and an 
My goal with this project was to learn how to route properly and effectively on a PCB including how to manage decoupling caps and general power routing because that is what I struggle with. I also wanted a flight computer to use for my projects and test + learn C on.
I spent above 70 hours making this, and even more uncounted hours of research and thought, so I welcome any feedback.

This project should:
- help me develop a base to apply to future projects
- be a flight controller that I can reliably put in rockets


## PCB
Here is my PCB! This PCB was designed in KiCAD.

### General PCB design images

Schematic:

<img width="1428" height="1016" alt="image" src="https://github.com/user-attachments/assets/9f83f613-9490-4f76-b95d-1f5a7e65a26b" />

Top View (3d render):

<img width="960" height="986" alt="image" src="https://github.com/user-attachments/assets/a3e0fe2f-d95b-48b7-9ba6-e89a5ecfcc83" />

Bottom View (3d render):

<img width="1320" height="1228" alt="image" src="https://github.com/user-attachments/assets/c9844d41-6924-43aa-9e34-124fc1f5faec" />

PCB Design:

<img width="934" height="936" alt="image" src="https://github.com/user-attachments/assets/6cf7a134-a65d-4656-9a08-96505c237150" />

First Layer: 

<img width="792" height="798" alt="image" src="https://github.com/user-attachments/assets/101e8c59-7586-49e2-9931-965f60bea510" />

Second Layer:

<img width="790" height="796" alt="image" src="https://github.com/user-attachments/assets/6188a4e5-ec0c-485d-9ea8-1810b15f7b05" />

Third Layer: 

<img width="796" height="794" alt="image" src="https://github.com/user-attachments/assets/e735a1dc-4d2b-400e-92a0-b5ddff38c970" />

Fourth Layer: 

<img width="798" height="810" alt="image" src="https://github.com/user-attachments/assets/8a4491d5-8fae-4c79-9767-bd9611318865" />


### Layer Stackup
The board contains 6 layers. The purpose of all layers listed below.

| Layer | Description |
| :--- | :--- |
| 1 | Main routing layer |
| 2 | First ground layer for reference and signal separation |
| 3 | Second ground layer for reference and signal separation |
| 4 | Main Power and Overflow signal routing layer |
### Flashing Instructions
Here are steps to flash a file to the MCU! 
1. Hold down the BOOTSEL button (the only button on the board) while plugging the board into your computer via USBC
2. The board will show up as a USB mass storage device
3. Compile your .uf2 binary file through external methods (C/C++ SDK, MicroPython, CircuitPython, etc)
4. Drag your compiled .uf2 file onto the drive. The board should automatically reboot and run the newly uploaded firmware!

## Firmware
So, as you can probably see in this GitHub repo, there is a firmware folder. If you actually look at the code, you will see that it is very basic. My goal will be to slowly improve the firmware over time and add more and more, until it becomes fully fledged. 
Flashing instructions are (probably not smartly) kept above this. The .uf2 file mentioned is both deep in the firmware folder, but is also in easy access in the production folder.
Currently, what it uses is a button with 3.3v on one side, and GPIO pin 5 on the other. There is also an LED connected to a 330 ohm resistor connected to 3.3v, all in series. the anode of the LED is connected to GPIO pin 4. when the button is pressed, the GPIO pin 5 is put high, and when it detects that, it puts GPIO pin 4 low every 200 ms, showing a flashing motion.
There will also be the inbuilt LED on GPIO pin 25 put low (turning the LED on) whenever the mcu is on.


## BOM

All SMD parts utilize 0402 passives, with 2 0603 for the MCU power to minimize board surface area. JLCPCB / LCSC part numbers are included below for reference.

| Designator | Footprint | Quantity | Value | LCSC Part # | Link | Unit Price (USD) | Line Total (USD) |
| :--- | :--- | :---: | :--- | :--- | :---: | :---: | :---: |
| C1, C10 | C_0402 | 2 | 1uF | C52923 | [LCSC](https://www.lcsc.com/search?q=C52923) | 0.0040 | 0.0080 |
| C4, C7, C11, C17, C18, C43, C44 | C_0805 | 7 | 22uF | C45783 | [LCSC](https://www.lcsc.com/search?q=C45783) | 0.0612 | 0.4284 |
| C15, C19, C20, C22, C24, C28, C29, C30, C31, C32, C33, C34, C35, C36, C40, C41, C42 | C_0402 | 17 | 100nF | C1525 | [LCSC](https://www.lcsc.com/search?q=C1525) | 0.0024 | 0.0408 |
| C2, C9, C16, C26, C27, C37 | C_0603 | 6 | 10uF | C19702 | [LCSC](https://www.lcsc.com/search?q=C19702) | 0.0131 | 0.0786 |
| C21 | C_0402 | 1 | 10nF | C15195 | [LCSC](https://www.lcsc.com/search?q=C15195) | 0.0029 | 0.0029 |
| C23 | C_0402 | 1 | 2.2uF | C12530 | [LCSC](https://www.lcsc.com/search?q=C12530) | 0.0044 | 0.0044 |
| C6, C25 | C_0603 | 2 | 4.7uF | C19666 | [LCSC](https://www.lcsc.com/search?q=C19666) | 0.0114 | 0.0228 |
| C3 | C_0402 | 1 | 47nF | C272875 | [LCSC](https://www.lcsc.com/search?q=C272875) | 0.0032 | 0.0032 |
| C38, C39 | C_0402 | 2 | 15pF | C1548 | [LCSC](https://www.lcsc.com/search?q=C1548) | 0.0016 | 0.0032 |
| CARD1 | TF-SMD_TF-01A | 1 | TF-01A | C91145 | [LCSC](https://www.lcsc.com/search?q=C91145) | 0.1920 | 0.1920 |
| CN1 | CONN-TH_XT30UPB-M | 1 | XT30UPB-M | C428721 | [LCSC](https://www.lcsc.com/search?q=C428721) | 0.2633 | 0.2633 |
| D1 | SOT-23-6_L2.9-W1.6-P0.95-LS2.8-BL | 1 | USBLC6-2SC6 | C7519 | [LCSC](https://www.lcsc.com/search?q=C7519) | 0.1620 | 0.1620 |
| D2 | LED0603-RD | 1 | White LED 0603 (YLED0603W) | C19273150 | [LCSC](https://www.lcsc.com/search?q=C19273150) | 0.0114 | 0.0114 |
| D4 | LED0603-RD_GREEN | 1 | Green LED 0603 (PSC-1608U52GC-G4) | C22371297 | [LCSC](https://www.lcsc.com/search?q=C22371297) | 0.0147 | 0.0147 |
| F1 | 1206 | 1 | 5A 32V | C52988553 | [LCSC](https://www.lcsc.com/search?q=C52988553) | 0.0517 | 0.0517 |
| H5, H6, H9 | HDR-TH_3P-P2_54-V-M_PZ254V-11-03P | 3 | PZ254V-11-03P | C2937625 | [LCSC](https://www.lcsc.com/search?q=C2937625) | 0.0190 | 0.0570 |
| L1 | IND-SMD_APH252012C3R3MP01 | 1 | 1uH | C42455356 | [LCSC](https://www.lcsc.com/search?q=C42455356) | 0.0365 | 0.0365 |
| R1, R2 | R0402 | 2 | 5.1K | C25905 | [LCSC](https://www.lcsc.com/search?q=C25905) | 0.0008 | 0.0016 |
| R6, R8, R9, R10, R11, R18, R19, R20, R21, R22, R23, R24 | R0402 | 12 | 10K | C25744 | [LCSC](https://www.lcsc.com/search?q=C25744) | 0.0009 | 0.0108 |
| R12 | R0402 | 1 | 75K | C25798 | [LCSC](https://www.lcsc.com/search?q=C25798) | 0.0010 | 0.0010 |
| R13 | R0402 | 1 | 24K | C25769 | [LCSC](https://www.lcsc.com/search?q=C25769) | 0.0011 | 0.0011 |
| R14 | R0402 | 1 | 100K | C25741 | [LCSC](https://www.lcsc.com/search?q=C25741) | 0.0009 | 0.0009 |
| R7, R25, R26 | R0402 | 3 | 1K | C11702 | [LCSC](https://www.lcsc.com/search?q=C11702) | 0.0009 | 0.0027 |
| R28, R29 | R0402 | 2 | 27 | C25100 | [LCSC](https://www.lcsc.com/search?q=C25100) | 0.0012 | 0.0024 |
| R3 | R0402 | 1 | 5.23K | C25907 | [LCSC](https://www.lcsc.com/search?q=C25907) | 0.0012 | 0.0012 |
| R30 | R0402 | 1 | 130 | C270649 | [LCSC](https://www.lcsc.com/search?q=C270649) | 0.0010 | 0.0010 |
| R4 | R0402 | 1 | 30.1K | C138009 | [LCSC](https://www.lcsc.com/search?q=C138009) | 0.0011 | 0.0011 |
| R5 | R0402 | 1 | 383 | C852748 | [LCSC](https://www.lcsc.com/search?q=C852748) | 0.0250 | 0.0250 |
| SW1 | SW-SMD_L3_9-W3_0-P4_45 | 1 | TS-1088-AR02016 | C720477 | [LCSC](https://www.lcsc.com/search?q=C720477) | 0.0504 | 0.0504 |
| TH1 | R0402 | 1 | 10K NTC Thermistor | C178739 | [LCSC](https://www.lcsc.com/search?q=C178739) | 0.0412 | 0.0412 |
| U1 | VFQFPN-24_L4.0-W4.0-P0.50-BL-EP2.8 | 1 | BQ25883RGER | C544362 | [LCSC](https://www.lcsc.com/search?q=C544362) | 6.7283 | 6.7283 |
| U2 | QFN-60_L7_0-W7_0-P0_40-TL-EP3_4 | 1 | RP2354A | C41378174 | [LCSC](https://www.lcsc.com/search?q=C41378174) | 1.2467 | 1.2467 |
| U3 | USIP-8_L3_0-W2_8-P0_65-TL-EP | 1 | TPS82130SILR | C473914 | [LCSC](https://www.lcsc.com/search?q=C473914) | 1.7924 | 1.7924 |
| U5 | LGA-10_L2.0-W2.0-P0.50-TL_BMP581 | 1 | BMP581 | C5362283 | [LCSC](https://www.lcsc.com/search?q=C5362283) | 2.2074 | 2.2074 |
| U6 | LGA-14_L3_0-W2_5-P0_50-TL | 1 | ICM-42688-P | C1850418 | [LCSC](https://www.lcsc.com/search?q=C1850418) | 22.1634 | 22.1634 |
| U7 | CRYSTAL-SMD_4P-L3_2-W2_5-BL | 1 | 12MHz Crystal (ABM8-272-T3) | C20625731 | [LCSC](https://www.lcsc.com/search?q=C20625731) | 0.3169 | 0.3169 |
| U8 | SOT-23-5_L2_9-W1_6-P0_95-LS2_8-BR | 1 | TLV73311PDBVR | C2865431 | [LCSC](https://www.lcsc.com/search?q=C2865431) | 0.1386 | 0.1386 |
| USB1 | USB-C-SMD_TYPE-C-16PIN-2MD-073 | 1 | TYPE-C 16PIN 2MD | C2765186 | [LCSC](https://www.lcsc.com/search?q=C2765186) | 0.0732 | 0.0732 |
| | | **85** | | | **Total** | | **36.1882** |
### Prices on JLCPCB:
NOTE: THESE PRICES DO NOT CONTAIN TAXES, AND ARE PRONE TO CHANGES

PCB (5x): $2.0 (if done without PCBA)

PCB (5x): $8

PCBA (2x): $295.54

Shipping on Global Standard Direct Line: $12.62

Total Price PCBA: 316.16

Total Price non PCBA (forces you to buy parts for 2 pcbs): 92.04
