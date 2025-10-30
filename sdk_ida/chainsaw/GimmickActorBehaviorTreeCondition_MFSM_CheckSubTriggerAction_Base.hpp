#pragma once
#include "..\System\Enum.hpp"
#include ".\GimmickActorBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeCondition_MFSM_CheckSubTriggerAction_Base : public chainsaw::GimmickActorBehaviorTreeCondition_MFSM_Base {
public:
    class GroupNameType__ {
    }; // Size: 0x0

    class GroupNameType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CollectType; // 0x38
    int32_t _GroupNameSpecifyType; // 0x3c
    uint32_t _SpecifyGroupNameHash; // 0x40
    char pad_44[0x4];
    chainsaw::NameHashList* _Actions; // 0x48
    bool _IsAny; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
