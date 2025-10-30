#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch2a3z0::IntelligentActionGunLineCrouch : public chainsaw::IntelligentActionBase {
public:
    chainsaw::Timer* _Timer; // 0x18
    via::vec3 _MoveDirection; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
