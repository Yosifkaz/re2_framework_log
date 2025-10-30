#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObjectRef__;
class chainsaw::GmWoodBox;
#pragma pack(push, 1)
class chainsaw::CustomHangingLight : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmWoodBox* _Gm; // 0x50
    int32_t _Routine; // 0x58
    int32_t _Rno; // 0x5c
    float _rate; // 0x60
    char pad_64[0x4];
    via::GameObjectRef__* _OffObjRefs; // 0x68
    float _Sec; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
