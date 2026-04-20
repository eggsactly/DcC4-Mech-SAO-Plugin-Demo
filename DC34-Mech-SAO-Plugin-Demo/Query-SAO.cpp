#include "Query-SAO.h" 
#include <Wire.h>
#include "Adafruit_seesaw.h"

query_sao_collection_t query_sao(void)
{
    query_sao_collection_t returnVal = {QUERY_SAO_NONE, QUERY_SAO_NONE, QUERY_SAO_NONE};
    WIRE.begin();
    Adafruit_seesaw sao0;
    Adafruit_seesaw sao1; 
    Adafruit_seesaw sao2;
     
    int address = 0x49;
    WIRE.beginTransmission(address);
    error = WIRE.endTransmission();

    if (error == 0)
    {
        found_sao0 = sao0.begin(address);
        
    }
      
      
    return returnVal;
}
