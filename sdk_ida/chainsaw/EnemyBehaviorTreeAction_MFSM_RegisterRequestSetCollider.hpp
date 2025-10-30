#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_RegisterRequestSetCollider : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::EnemyBodyUpdater* bodyUpdater; // 0x28
    System::String* _ColliderKey; // 0x30
    uint32_t keyHash; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
