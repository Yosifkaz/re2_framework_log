#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmCorrelatedShutter;
class chainsaw::EnemySpawnParam;
#pragma pack(push, 1)
class chainsaw::CustomSt65GmCorrelatedShutter : public chainsaw::AppBehaviorBase {
public:
    float _WarpTiming; // 0x50
    float _ReuseTime; // 0x54
    char pad_58[0x8];
    via::vec3 _WarpPos; // 0x60
    char pad_7c[0x4];
    via::GameObjectRef _EnemySpawnerObject; // 0x80
}; // Size: 0xb0
#pragma pack(pop)
