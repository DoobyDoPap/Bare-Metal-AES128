# AES Encryption on Cortex-M4 (Bare Metal)

## Overview
This project implements **AES (Advanced Encryption Standard)** encryption and decryption on Cortex-M4 microcontrollers without relying on any RTOS or HAL libraries. It is minimal AES setup for Side Channel and Fault Injection Attacks. 

---

## Features
- Full AES implementation (128-bit, 192-bit, or 256-bit keys)  
- Key expansion and initialization support  
- Data encryption and decryption  
- Optimized for Cortex-M4 microcontrollers  

---

## Hardware Requirements
- Any Cortex-M4 development board (e.g., STM32F4 series)  
- USB to UART module (optional, for debugging/serial communication)  
- Power supply for the board  

---

## Software Requirements
- ARM GCC toolchain or any compatible compiler  
- Optional: OpenOCD or ST-Link for flashing/debugging  

---

## Usage
1. Clone this repository to your local machine.  
2. Open the project in your preferred IDE or build environment.  
3. Compile and flash the firmware to the Cortex-M4 board.  
4. Use the provided functions to encrypt and decrypt data directly on the microcontroller.  

---

## References
- [AES Specification (FIPS 197)](https://csrc.nist.gov/publications/detail/fips/197/final)  
- [Cortex-M4 Technical Reference Manual](https://share.google/NFcNA4bTmGDUpM1vJ)

---

## License
This project is open-source and free to use for educational and research purposes.  
