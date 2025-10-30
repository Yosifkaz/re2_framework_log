#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BehaviorTreeAction_MFSM_GravityControl : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _EnabledGravity; // 0x28
    bool _OriginalEnabledGravity; // 0x29
}; // Size: 0x2a
#pragma pack(pop)
