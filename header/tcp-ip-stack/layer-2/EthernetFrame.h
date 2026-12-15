# pragma once
#include "MACAddress.h"
#include <cstdint>  // wird verwendet um z.B. Integer mit genau 16bit oder 32 bit zu erstellen

class EthernetFrame {
    MACAddress destMac;
    MACAddress srcMac;

    uint16_t etherType;
    std::vector<uint8_t> payload;
    uint32_t fcs;

};