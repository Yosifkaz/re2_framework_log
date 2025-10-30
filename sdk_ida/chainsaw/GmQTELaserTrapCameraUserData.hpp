#pragma once
#include ".\GimmickCameraSettingUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GmQTELaserTrapCameraUserData : public chainsaw::GimmickCameraSettingUserData {
public:
    System::String* _CameraConstJointName; // 0x40
    System::String* _Key; // 0x48
}; // Size: 0x50
#pragma pack(pop)
