#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::character::ch1f6z0::ArmParam;
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0ArmParamUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::character::ch1f6z0::ArmParam* _PivotArmParam; // 0x20
    chainsaw::character::ch1f6z0::ArmParam* _LesserArmParam; // 0x28
    chainsaw::VariableColliderShape__* _NoTouchAreas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
