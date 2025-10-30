#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class TriggerContainer__;
class System::Collections::Generic::List_1_chainsaw::InteractTriggerActivated_;
class chainsaw::InteractTriggerActivated__;
class System::Object;
class chainsaw::InteractTriggerFlag__;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_InteractReception : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool _IsDistanceEnd; // 0x30
    char pad_31[0x3];
    float _EndDistance; // 0x34
    chainsaw::InteractHolder::TriggerContainer__* _Triggers; // 0x38
    bool _Initialized; // 0x40
    char pad_41[0x7];
    System::Object* _InitLockObj; // 0x48
    System::Collections::Generic::List_1_chainsaw::InteractTriggerActivated_* _TrgTemp; // 0x50
    chainsaw::InteractTriggerActivated__* _TrgAct; // 0x58
    chainsaw::InteractTriggerFlag__* _TrgFlag; // 0x60
}; // Size: 0x68
#pragma pack(pop)
