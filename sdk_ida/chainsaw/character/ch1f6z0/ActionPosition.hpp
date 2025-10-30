#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::NameHash__;
class chainsaw::character::ch1f6z0::PositionInfo__;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionPosition : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        via::vec3 position; // 0x10
    }; // Size: 0x2c

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        via::vec3 position; // 0x10
    }; // Size: 0x2c

    class SearchType__ {
    }; // Size: 0x0

    class EvaluateType__ {
    }; // Size: 0x0

    class SearchType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EvaluateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _ActionHash; // 0x10
    int32_t _SearchType; // 0x14
    int32_t _EvaluateType; // 0x18
    bool _LastPointAvailable; // 0x1c
    char pad_1d[0x3];
    chainsaw::character::ch1f6z0::PositionInfo__* _PositionInfos; // 0x20
    chainsaw::NameHash__* _SkipAreaNames; // 0x28
}; // Size: 0x30
#pragma pack(pop)
