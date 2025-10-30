#pragma once
#include "..\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::collision::EnemyLinkUserData;
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::collision::EnemyLinkHitInfo : public chainsaw::AppObjectBase {
public:
    via::GameObject* _notifierObject_k__BackingField; // 0x10
    chainsaw::Ch1c0HeadUpdaterCommon* _actionObjectHead_k__BackingField; // 0x18
    float _Distance_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::collision::EnemyLinkUserData* _UserData_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
