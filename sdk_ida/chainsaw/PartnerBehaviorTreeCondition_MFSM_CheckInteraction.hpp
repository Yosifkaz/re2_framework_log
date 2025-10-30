#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::PartnerNpcInteractController;
class System::String;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckInteraction : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::PartnerNpcInteractController* _InteractChecker_k__BackingField; // 0x30
    bool _IsCheckName_k__BackingField; // 0x38
    char pad_39[0x7];
    System::String* UniqueName; // 0x40
}; // Size: 0x48
#pragma pack(pop)
