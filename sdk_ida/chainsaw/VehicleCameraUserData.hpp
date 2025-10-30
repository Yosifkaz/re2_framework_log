#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::PlayerCameraTransitionParam;
#pragma pack(push, 1)
class chainsaw::VehicleCameraUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::PlayerCameraTransitionParam* _Param; // 0x20
}; // Size: 0x28
#pragma pack(pop)
