#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionQTELaserTrap3 : public chainsaw::GmOption {
public:
    uint32_t _AvoidCommand2nd; // 0x50
    char pad_54[0xc];
    via::vec3 _StartLaser2ndOffset; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
