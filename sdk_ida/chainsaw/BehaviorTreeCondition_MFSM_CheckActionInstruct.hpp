#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::NameHashList;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_MFSM_CheckActionInstruct : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t _CollectType; // 0x30
    char pad_34[0x4];
    chainsaw::NameHashList* _Actions; // 0x38
    chainsaw::CharacterBodyUpdater* _BodyUpdater; // 0x40
    bool _IsAny; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
