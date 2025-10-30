#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::CameraRecoilParam;
class chainsaw::CameraShakeParam;
class chainsaw::WeaponHandShakeParam;
#pragma pack(push, 1)
class chainsaw::GimmickWeaponParamUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::CameraRecoilParam* _CameraRecoilParam; // 0x20
    chainsaw::CameraShakeParam* _CameraShakeParam; // 0x28
    chainsaw::WeaponHandShakeParam* _HandShakeParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)
