#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch4faHeadUpdaterBase;
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeCondition_MFSM_CheckPlayerAvoidType : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::Ch4faHeadUpdaterBase* _Head_k__BackingField; // 0x38
    int32_t _Type; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
