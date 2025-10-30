#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_SetJackPlayerSetCurrentNodeByHas : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    uint32_t _CoreID; // 0x28
    char pad_2c[0x4];
    chainsaw::NameHash* _StateName; // 0x30
    float _SetInterpolationFrame; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
