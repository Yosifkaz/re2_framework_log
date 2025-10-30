#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\MainMenuCameraSettingBase.hpp"
class chainsaw::CameraViewParam;
#pragma pack(push, 1)
class chainsaw::MainMenuCameraMove1Setting : public chainsaw::MainMenuCameraSettingBase {
public:
    via::vec3 _StartPosition; // 0x10
    char pad_2c[0x4];
    float _Speed; // 0x30
    float _ThresholdPosition; // 0x34
    chainsaw::CameraViewParam* _ViewParam; // 0x38
}; // Size: 0x40
#pragma pack(pop)
