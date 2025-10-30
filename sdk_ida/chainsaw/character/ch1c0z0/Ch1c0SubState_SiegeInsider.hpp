#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\Ch1c0SubState_MemberBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Ch1c0SubState_SiegeInsider : public chainsaw::Ch1c0SubState_MemberBase {
public:
    class InsideMode__ {
    }; // Size: 0x0

    class InsideMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t PreviousTargetArea; // 0x28
    int32_t PreviousTargetAreaIndex; // 0x2c
    int32_t _CurrMode; // 0x30
    char pad_34[0xc];
    via::vec3 _TargetPosition; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
