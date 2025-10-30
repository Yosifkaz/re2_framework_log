#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::AOEnemySafetyItemDropPoint : public chainsaw::AppBehaviorBase {
public:
    via::vec3 _Point; // 0x50
}; // Size: 0x6c
#pragma pack(pop)
