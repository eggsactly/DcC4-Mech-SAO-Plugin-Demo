// SPDX-FileCopyrightText: 2023 Carter Nelson for Adafruit Industries
//
// SPDX-License-Identifier: MIT
// --------------------------------------
// i2c_scanner
//
// Modified from https://playground.arduino.cc/Main/I2cScanner/
// --------------------------------------

#include "Query-SAO.h"

// Set I2C bus to use: Wire, Wire1, etc.
#define WIRE Wire

void setup() {
  Serial.begin(9600);
  while (!Serial)
     delay(10);
  Serial.println("\nI2C Scanner");
}


void loop() {
  byte error, address;
  int nDevices;
  query_sao_collection_t saoResponse;
  
  Serial.println("Scanning...");

  unsigned long preRun = micros();
  saoResponse = query_sao();
  unsigned long postRun = micros();
  
  Serial.print("SAO 0: ");
  Serial.print(sao_return_to_string(saoResponse.SAO0));
  Serial.print(" ");
  Serial.println(saoResponse.SAO0);
  Serial.print("SAO 1: ");
  Serial.print(sao_return_to_string(saoResponse.SAO1));
  Serial.print(" ");
  Serial.println(saoResponse.SAO1);
  Serial.print("SAO 2: ");
  Serial.print(sao_return_to_string(saoResponse.SAO2));
  Serial.print(" ");
  Serial.println(saoResponse.SAO2);
  Serial.print("Execution Time (us): ");
  Serial.println(postRun - preRun);

  delay(5000);           // wait 5 seconds for next scan
}
