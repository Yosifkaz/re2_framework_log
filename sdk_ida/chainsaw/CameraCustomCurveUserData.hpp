#pragma once
#include ".\AppUserdataBase.hpp"
class String_;
#pragma pack(push, 1)
class chainsaw::CameraCustomCurveUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::CameraCurveUserDataParam::CurveParamTable_1_System::String_* Curves; // 0x20
}; // Size: 0x28
#pragma pack(pop)
