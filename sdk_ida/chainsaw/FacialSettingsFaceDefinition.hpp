#pragma once
#include ".\NameHash.hpp"
#pragma pack(push, 1)
class chainsaw::FacialSettingsFaceDefinition : public chainsaw::NameHash {
public:
    uint32_t _BankID; // 0x14
    uint32_t _MotionID; // 0x18
    float _Interpolation; // 0x1c
    bool _AutoBlink; // 0x20
    char pad_21[0x3];
    float _BlinkIntervalMin; // 0x24
    float _BlinkIntervalMax; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
