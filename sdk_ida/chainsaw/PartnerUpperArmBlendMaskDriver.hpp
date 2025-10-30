#pragma once
#include ".\CharacterBodyDriver.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerUpperArmBlendMaskDriver : public chainsaw::CharacterBodyDriver {
public:
    class MaskType__ {
    }; // Size: 0x0

    class MaskType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ArmBlendRate; // 0x38
    int32_t _RequestMaskType; // 0x3c
    float _InterpolationTimeSec; // 0x40
}; // Size: 0x44
#pragma pack(pop)
