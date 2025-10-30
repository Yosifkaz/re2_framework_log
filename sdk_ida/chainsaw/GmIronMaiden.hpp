#pragma once
#include ".\GmBase.hpp"
class via::Joint;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmIronMaiden : public chainsaw::GmBase {
public:
    bool _DropItemFalldown_k__BackingField; // 0x80
    char pad_81[0x7];
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0x88
    System::String* _ItemJointName; // 0x90
    via::Joint* _ItemJoint; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
