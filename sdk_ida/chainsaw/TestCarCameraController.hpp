#pragma once
#include "..\via\vec3.hpp"
#include "..\via\vec2.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::TestCarController;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::TestCarCameraController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::TestCarController* TestCarController; // 0x50
    via::GameObject* TestCar; // 0x58
    via::vec3 CurrentCameraOffsetPos; // 0x60
    char pad_7c[0x4];
    via::vec3 CurrentCameraRotationAngle; // 0x80
    char pad_9c[0x4];
    via::vec3 PrevCarPosition; // 0xa0
    char pad_bc[0x4];
    via::vec3 ScaleVec; // 0xc0
    char pad_dc[0x4];
    via::vec2 AxisL; // 0xe0
    char pad_f8[0x8];
    via::vec3 TargetOffset; // 0x100
}; // Size: 0x11c
#pragma pack(pop)
