#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::character::ch1b7z0::AttackParam;
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::CurrentAttackParamInfo : public chainsaw::AppObjectBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t KeyName; // 0x10
    uint32_t ActionStateName; // 0x14
    chainsaw::character::ch1b7z0::AttackParam* CuAttackParam; // 0x18
    int32_t _state; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
