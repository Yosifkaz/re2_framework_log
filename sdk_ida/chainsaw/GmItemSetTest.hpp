#pragma once
#include ".\GmBase.hpp"
class System::String;
class via::Joint;
class Coord;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::GmOptionLocker;
#pragma pack(push, 1)
class chainsaw::GmItemSetTest : public chainsaw::GmBase {
public:
    bool _DropItemFalldown_k__BackingField; // 0x80
    char pad_81[0x7];
    via::Joint* _ItemJoint; // 0x88
    via::Joint* _ItemDisplayJoint; // 0x90
    chainsaw::GmOptionLocker* _Option; // 0x98
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0xa0
    System::String* _MoveJoint; // 0xa8
    chainsaw::GimmickUtillity::Coord* _JointOffset; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
