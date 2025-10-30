#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CameraControllerRoot.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureCameraController : public chainsaw::CameraControllerRoot {
public:
    via::vec3 _Position; // 0xe0
    char pad_fc[0x14];
}; // Size: 0x110
#pragma pack(pop)
