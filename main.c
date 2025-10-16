#include "CRC16_Meter.h"


int main() {
    uint8_t  data[] = {0xA0, 0x6B, 0x03, 0x61, 0x10};

    uint16_t result = CRC16_Meter(data, sizeof(data));
    uint16_t CRC_Swap = ((result & 0x00FF) << 8) | ((result & 0xFF00) >> 8);
    printf("CRC = 0x%X\n", CRC_Swap);
    return 0;
}
