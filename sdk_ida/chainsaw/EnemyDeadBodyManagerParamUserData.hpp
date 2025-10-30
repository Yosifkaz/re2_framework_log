#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyDeadBodyManagerParamUserData : public chainsaw::AppUserdataBase {
public:
    int32_t _EmCountLimit; // 0x20
    int32_t _DeadBodyCountLimit; // 0x24
    int32_t _LowSpecDeadBodyCountLimit; // 0x28
    int32_t _DeadBodyCountCameraOutLimit; // 0x2c
    int32_t _LowSpecDeadBodyCountCameraOutLimit; // 0x30
    int32_t _BreakPartsCountLimit; // 0x34
    int32_t _BreakPartsCountCameraOutLimit; // 0x38
    float _CameraInFarDistance; // 0x3c
    float _CameraOutFarDistance; // 0x40
}; // Size: 0x44
#pragma pack(pop)
