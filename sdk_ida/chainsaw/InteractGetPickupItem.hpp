#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID;
class chainsaw::VirtualDropItemContext;
class chainsaw::InteractGetPickupItem;
class chainsaw::Context;
class System::Action;
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::InteractGetPickupItem : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractGetPickupItem* __4__this; // 0x10
        bool attension; // 0x18
    }; // Size: 0x19

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractGetPickupItem* __4__this; // 0x10
        chainsaw::Context* cc; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractGetPickupItem* __4__this; // 0x10
        chainsaw::Context* cc; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        chainsaw::VirtualDropItemContext* item_context; // 0x10
        chainsaw::InteractGetPickupItem* __4__this; // 0x18
    }; // Size: 0x20

    chainsaw::ContextID* _TargetContextID_k__BackingField; // 0x50
    chainsaw::Item* _PickupItem_k__BackingField; // 0x58
    System::Action* _ItemGetEndAction_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
