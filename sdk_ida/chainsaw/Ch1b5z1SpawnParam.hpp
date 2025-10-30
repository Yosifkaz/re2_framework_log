#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\EnemySpawnParam.hpp"
class via::OBB__;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    char pad_234[0x4];
    via::OBB__* _WarpMoveTriggerArea; // 0x238
    via::OBB__* _WarpMovePermitArea; // 0x240
    char pad_248[0x8];
    via::vec3 _WarpMoveTargetWorldPosition; // 0x250
    char pad_26c[0x14];
}; // Size: 0x280
#pragma pack(pop)
