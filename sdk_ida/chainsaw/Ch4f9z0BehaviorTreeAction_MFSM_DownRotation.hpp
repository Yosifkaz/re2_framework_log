#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_DownRotation : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float Time; // 0x28
    char pad_2c[0x4];
    System::Nullable_1_via::vec3_ Direction; // 0x30
}; // Size: 0x6c
#pragma pack(pop)
