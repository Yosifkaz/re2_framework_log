#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::GmMouseSub : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Speed; // 0x50
    char pad_54[0x4];
    via::vec3__* _Route; // 0x58
    int32_t _Index; // 0x60
    int32_t _Routine; // 0x64
    int32_t _Rno0_k__BackingField; // 0x68
    float _Cnt_k__BackingField; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
