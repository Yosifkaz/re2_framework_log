#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d4z0::RunningTriggerInfo : public chainsaw::AppObjectBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x10
    float _TriggerValue; // 0x14
    float _KeepTime; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
