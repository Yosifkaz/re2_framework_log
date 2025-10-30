#pragma once
#include ".\AppUserdataBase.hpp"
class CameraInterpolateCurve_;
#pragma pack(push, 1)
class chainsaw::CameraDefaultCurveUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::CameraCurveUserDataParam::CurveParamTable_1_chainsaw::CameraDefine::CameraInterpolateCurve_* Curves; // 0x20
}; // Size: 0x28
#pragma pack(pop)
