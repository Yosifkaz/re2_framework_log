#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\Ch1c0SubState_MemberBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Ch1c0SubState_SiegeOutsider : public chainsaw::Ch1c0SubState_MemberBase {
public:
    class TargetMode__ {
    }; // Size: 0x0

    class TargetMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentTargetMode; // 0x28
    bool _InvaderWaiting; // 0x2c
    char pad_2d[0x3];
    via::vec3 SiegeEntryPosition; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
