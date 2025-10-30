#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_HitCancelAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _CheckKnifeAttackHit; // 0x28
    char pad_29[0x7];
    chainsaw::NameHash* _CancelHitAttackName; // 0x30
}; // Size: 0x38
#pragma pack(pop)
