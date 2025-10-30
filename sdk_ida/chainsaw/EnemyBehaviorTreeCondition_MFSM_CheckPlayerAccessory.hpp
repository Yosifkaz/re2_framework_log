#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::AccessoryCategory__;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckPlayerAccessory : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    chainsaw::AccessoryCategory__* _AccessoryCategorys; // 0x38
    int32_t _AccessoryCategory; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
