#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DropItem;
class System::String;
class chainsaw::GmVillageShrine;
class via::Joint;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmVillageShrine : public chainsaw::GmBase {
public:
    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmVillageShrine* __4__this; // 0x10
        chainsaw::PortrayalSettings* portrayal; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _TargetJointName; // 0x80
    uint32_t _TargetJointHash; // 0x88
    char pad_8c[0x4];
    System::String* _ItemPortrayalKey; // 0x90
    int32_t _Routine; // 0x98
    int32_t _Rno; // 0x9c
    via::Joint* _TargetJoint; // 0xa0
    chainsaw::DropItem* _Item; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
