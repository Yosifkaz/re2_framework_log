#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
class via::GameObject;
class chainsaw::NavigationSupporter;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MoveRoleStartPosition : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    chainsaw::NavigationSupporter* _NavigationSupporter; // 0x28
    float _AgentDetectRadius; // 0x30
    char pad_34[0x4];
    via::GameObject* _TargetObject; // 0x38
    System::Nullable_1_via::vec3_ _TargetPosition; // 0x40
}; // Size: 0x7c
#pragma pack(pop)
