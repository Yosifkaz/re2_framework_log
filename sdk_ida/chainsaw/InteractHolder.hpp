#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::InteractTrigger;
class System::Collections::Generic::List_1_chainsaw::InteractTriggerActivated_;
class chainsaw::InteractTriggerActivated__;
class share::MutexObject;
class chainsaw::InteractTriggerFlag__;
#pragma pack(push, 1)
class chainsaw::InteractHolder : public chainsaw::AppBehaviorBase {
public:
    class TriggerContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::InteractTrigger* _Trigger; // 0x10
    }; // Size: 0x18

    class TriggerContainer__ {
    }; // Size: 0x0

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        uint32_t hash; // 0x10
    }; // Size: 0x14

    chainsaw::InteractHolder::TriggerContainer__* _Triggers; // 0x50
    bool _ForEnemy; // 0x58
    bool _Initialized; // 0x59
    char pad_5a[0x6];
    share::MutexObject* _InitLockObj; // 0x60
    System::Collections::Generic::List_1_chainsaw::InteractTriggerActivated_* _TrgTemp; // 0x68
    chainsaw::InteractTriggerActivated__* _TrgAct; // 0x70
    chainsaw::InteractTriggerFlag__* _TrgFlag; // 0x78
}; // Size: 0x80
#pragma pack(pop)
