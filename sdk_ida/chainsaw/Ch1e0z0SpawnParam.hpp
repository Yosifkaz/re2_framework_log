#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::character::ch1e0z0::WallMovePoint__;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    via::GameObject* _TargetSpawnParamGameObject; // 0x230
    int32_t _ParasiteApearOrder; // 0x238
    uint32_t _MontageID; // 0x23c
    bool _EnableGannardParent; // 0x240
    char pad_241[0x7];
    via::GameObjectRef _TargetSpawnParamObj; // 0x248
}; // Size: 0x278
#pragma pack(pop)
