# About
DC34-Mech-SAO-Plugin-Demo demonstrates the concept of a hot-pluggable 
Inter-Integrated Circuit bus (I2C) on a Shitty-Addon Board (SAO). This project 
contains a library, sample code and schematic of a breadboard demonstration to 
validate the concept. 

# Diagram 
![alt text](https://i.imgur.com/x2RrXyS.png)

In this example Pin 13 pulled to ground sets the device I2C address to `0x4A`. 
Pin 1 is pulled low so the ID of the device is set to 1. 

# Code
The code is stored in Dc34-Mech-SAO-Plugin-Demo/ and is separted into a 
library and a demo. The library is in the files Query-SAO.h and Query-SAO.cpp, 
the demo is stored in DC34-Mech-SAO-Plugin-Demo.ino. The demo uses the library
and the library can be moved and added to another project. 

There is one function in the library, called `query_sao`. Every time it is 
called, it queries the I2C bus for available devices and returns a struct of
the status of three devices that could be plugged in. 

To use this library in another project, copy Query-SAO.h and Query-SAO.cpp to 
the the Arduino project directory where your .ino file is located and add this
code.

```
#include "Query-SAO.h"
...
saoResponse = query_sao();
Serial.println(sao_return_to_string(saoResponse.SAO0));
Serial.println(sao_return_to_string(saoResponse.SAO1));
Serial.println(sao_return_to_string(saoResponse.SAO2));
```

## Dependencies
See this page: [https://learn.adafruit.com/adafruit-attiny817-seesaw/arduino](https://learn.adafruit.com/adafruit-attiny817-seesaw/arduino) 
for a list of libraries that are needed to be installed to your Arduino 
integrated development enviroment (IDE). 

## Output 
This is the sample output from running the diagram above and programming the
ESP-32 with DC34-Mech-SAO-Plugin-Demo.ino.
```
Scanning...
SAO 0: no sao plugged in 0
SAO 1: laser 4
SAO 2: no sao plugged in 0
Execution Time (us): 24222
```

# Performance 
Execution time varies based on the number of SAOs plugged in. With a ESP-32
running at 240 MHz and the i2c clock set to 100kHz, the worst case execution 
time of `query_sao` is about 72ms. 

