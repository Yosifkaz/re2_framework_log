#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::NPCNoCrouchZone : public chainsaw::AppBehaviorBase {
public:
    class ControlBool__ {
    }; // Size: 0x0

    class ControlBool : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _isEnable; // 0x50
    char pad_51[0x7];
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x58
    int32_t _Control; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
