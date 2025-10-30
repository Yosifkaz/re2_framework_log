#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CameraDefaultCurveUserData;
#pragma pack(push, 1)
class chainsaw::CameraSystemBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CameraDefaultCurveUserData* _DefaultCurveUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
