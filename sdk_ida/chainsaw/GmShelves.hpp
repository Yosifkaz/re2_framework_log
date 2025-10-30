#pragma once
#include ".\GmBase.hpp"
class System::String;
class chainsaw::GmShelves;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::InteractTrigger;
class chainsaw::PortrayalSettings;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmShelves : public chainsaw::GmBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmShelves* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    bool _DropItemFalldown_k__BackingField; // 0x80
    char pad_81[0x7];
    via::Joint* _ItemJoint; // 0x88
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0x90
    System::String* _ItemJointName; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    via::Joint* _ItemDisplayJoint; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
