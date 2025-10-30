#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyDropPartsController.hpp"
class chainsaw::Ch1c8z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0DropPartsController : public chainsaw::EnemyDropPartsController {
public:
    via::vec3 Dir; // 0x100
    char pad_11c[0x4];
    bool _DisableConstJoint_k__BackingField; // 0x120
    char pad_121[0xf];
    via::vec3 _StickOffsetPos; // 0x130
}; // Size: 0x14c
#pragma pack(pop)
