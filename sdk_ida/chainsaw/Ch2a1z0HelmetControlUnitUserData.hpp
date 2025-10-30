#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch2a1z0HelmetControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _HelmetRotateTime; // 0x20
    float _HelmetCloseAngle; // 0x24
    via::AnimationCurve* _HelmetMoveCurve; // 0x28
}; // Size: 0x30
#pragma pack(pop)
