#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::MotionBlur : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    float _ExposureFrame; // 0x24
    bool _ShutterAngleEnable; // 0x28
    char pad_29[0x3];
    float _ShutterAngle; // 0x2c
    bool _PS4Disable; // 0x30
    char pad_31[0x3];
}; // Size: 0x34
#pragma pack(pop)
