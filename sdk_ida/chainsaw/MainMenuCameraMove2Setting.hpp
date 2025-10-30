#pragma once
#include "..\via\vec3.hpp"
#include ".\MainMenuCameraSettingBase.hpp"
class chainsaw::CameraViewParam;
#pragma pack(push, 1)
class chainsaw::MainMenuCameraMove2Setting : public chainsaw::MainMenuCameraSettingBase {
public:
    via::vec3 _StartPosition; // 0x10
    char pad_2c[0x4];
    via::vec3 _AxisEnd; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
