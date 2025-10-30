#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_SelectConstStrongPoint : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    via::GameObject* OwnerGameObject; // 0x78
    System::Nullable_1_System::Single_ RootMotionScale; // 0x80
}; // Size: 0x98
#pragma pack(pop)
