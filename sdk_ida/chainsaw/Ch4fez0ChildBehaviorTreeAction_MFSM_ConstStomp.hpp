#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBehaviorTreeAction_MFSM_ConstStomp : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    via::GameObject* OwnerGameObject; // 0x78
    bool Executed; // 0x80
    bool FirstUpdate; // 0x81
    char pad_82[0x6];
    via::motion::Motion* Motion; // 0x88
}; // Size: 0x90
#pragma pack(pop)
