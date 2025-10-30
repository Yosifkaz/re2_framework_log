#pragma once
#include "..\via\Float4.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MainCameraController;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::ThrowSightController : public chainsaw::AppBehaviorBase {
public:
    class ColorSetting : public chainsaw::AppObjectBase {
    public:
        via::Float4 _Red; // 0x10
        via::Float4 _Blue; // 0x30
        char pad_50[0x10];
    }; // Size: 0x60

    chainsaw::MainCameraController* CameraRef; // 0x50
    float _HitTime; // 0x58
    float _VelocityY; // 0x5c
    float _Gravity; // 0x60
    via::Float4 _HitPosition; // 0x64
    char pad_84[0x4];
    chainsaw::ThrowSightController::ColorSetting* _LineColor; // 0x88
    chainsaw::ThrowSightController::ColorSetting* _ObjectColorBright; // 0x90
    via::Float4 _DefaultLineColor; // 0x98
    bool _DefaultColorSet; // 0xb8
    char pad_b9[0xf];
}; // Size: 0xc8
#pragma pack(pop)
