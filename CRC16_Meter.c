#include "CRC16_Meter.h"

uint16_t reverseBits(uint16_t num)
{
    uint16_t rBits = 0x0, bit_shift = 0x1;
    for(int i = 15; i > 0; i--)
    {
        if((polynomial & bit_shift) >> (15-i))
        {
            rBits |= (1<<i);
        }
        bit_shift = bit_shift << 1;
    }
    return rBits;
}

uint16_t CRC16_Meter(uint8_t data[], int len)
{
    uint16_t crc = 0xFFFF, polynomial_new;
    polynomial_new = reverseBits(polynomial);

    for (int i = 0; i < len; i++)
    {
        crc ^= data[i];
        for (uint8_t k = 0; k < 8; k++)
            crc = (crc & 1) != 0 ? (crc >> 1) ^ polynomial_new : crc >> 1;//0x8408
    }
    return ~crc;
}
