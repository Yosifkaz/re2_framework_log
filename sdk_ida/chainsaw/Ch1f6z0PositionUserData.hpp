#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::character::ch1f6z0::ActionPosition__;
class AreaNode__;
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0PositionUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::character::ch1f6z0::ActionPosition__* _ActionPositions; // 0x20
    chainsaw::CharacterArea::AreaNode__* _AreaNodes; // 0x28
    chainsaw::VariableColliderShape__* _DownAreas; // 0x30
    float _FallLimitY; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
