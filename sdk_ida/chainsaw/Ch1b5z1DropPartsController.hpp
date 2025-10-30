#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyDropPartsController.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b5z1DropPartsController : public chainsaw::EnemyDropPartsController {
public:
    bool _DisableConstJoint_k__BackingField; // 0x100
    char pad_101[0xf];
    via::vec3 _HatOffsetPos; // 0x110
}; // Size: 0x12c
#pragma pack(pop)
