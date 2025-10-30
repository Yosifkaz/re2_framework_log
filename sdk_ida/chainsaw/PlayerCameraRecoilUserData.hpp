#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CameraRecoilParam;
#pragma pack(push, 1)
class chainsaw::PlayerCameraRecoilUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::CameraRecoilParam* _RecoilParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)
