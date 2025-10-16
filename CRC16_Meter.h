#ifndef CRC16_METER_H_INCLUDED
#define CRC16_METER_H_INCLUDED

#include <stdio.h>
#include <stdint.h>

#define polynomial 0x1021

uint16_t reverseBits(uint16_t num);
uint16_t CRC16_Meter(uint8_t data[], int len);

#endif // CRC16_METER_H_INCLUDED
