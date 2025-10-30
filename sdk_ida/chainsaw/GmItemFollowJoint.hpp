#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DropItem;
class System::String;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmItemFollowJoint : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _TargetJointName; // 0x80
    int32_t _Routine; // 0x88
    char pad_8c[0x4];
    via::Joint* _TargetJoint; // 0x90
    chainsaw::DropItem* _Item; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
