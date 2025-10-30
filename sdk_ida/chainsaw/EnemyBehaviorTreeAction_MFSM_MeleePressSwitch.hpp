#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Melee;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_MeleePressSwitch : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _SwitchValidation; // 0x28
    char pad_29[0x7];
    chainsaw::Melee* _MeleeWeapon_k__BackingField; // 0x30
    bool _OriginValue_k__BackingField; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
