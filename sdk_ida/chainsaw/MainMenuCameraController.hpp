#pragma once
#include ".\CameraControllerRoot.hpp"
class chainsaw::MainMenuCameraSettingBase;
#pragma pack(push, 1)
class chainsaw::MainMenuCameraController : public chainsaw::CameraControllerRoot {
public:
    int32_t _CameraMode_k__BackingField; // 0xe0
    char pad_e4[0x4];
    chainsaw::MainMenuCameraSettingBase* CameraSetting; // 0xe8
    bool _IsActive_k__BackingField; // 0xf0
    char pad_f1[0x7];
}; // Size: 0xf8
#pragma pack(pop)
