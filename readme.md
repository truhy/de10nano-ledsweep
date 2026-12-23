# Ledsweep for the Terasic DE10-Nano development board

## Overview

Software and logic design that demonstrates the processor system (HPS) working with FPGA logic for the DE10-Nano development board.

Animates the 8x FPGA LEDs (0 to 7) by sweeping them side to side.  Pressing the FPGA tactile keys (0 and 1) increases and decreases the animation speed.

The correct run order is:
1. configure the FPGA first using the bitstream file ledsweep.sof or ledsweep.rbf
2. and then execute this program

Contains HPS software and FPGA hardware design projects.

## Guide

You can find the guide on my website:
[https://truhy.co.uk](https://truhy.co.uk)

## License

This project contains various open source licences.  My original code is mostly at the root level which is licensed under the terms of the MIT license, but this project includes Third-party components (e.g. CMSIS, FreeRTOS, etc) which I try to keep them within their own folder to separate their license.
