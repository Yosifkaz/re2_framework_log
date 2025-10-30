#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch4faBodyUpdaterBase;
class chainsaw::Ch4faHeadUpdaterBase;
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeActionBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::EnemyBaseContext* _Context_k__BackingField; // 0x28
    chainsaw::Ch4faHeadUpdaterBase* _Head; // 0x30
    chainsaw::Ch4faBodyUpdaterBase* _Body; // 0x38
}; // Size: 0x40
#pragma pack(pop)
