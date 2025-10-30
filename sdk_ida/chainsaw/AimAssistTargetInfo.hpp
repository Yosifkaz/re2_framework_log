#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::GimmickContext;
class chainsaw::EnemyBaseContext;
class chainsaw::NoticePointController;
#pragma pack(push, 1)
class chainsaw::AimAssistTargetInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::GimmickContext* GimmickContext; // 0x10
    chainsaw::EnemyBaseContext* EnemyContext; // 0x18
    via::GameObject* GameObject; // 0x20
    chainsaw::NoticePointController* NoticePointController; // 0x28
    via::vec3 CastRayEndPosition; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
