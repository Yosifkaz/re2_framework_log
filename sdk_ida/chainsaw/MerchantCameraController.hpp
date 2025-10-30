#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CameraControllerRoot.hpp"
#pragma pack(push, 1)
class chainsaw::MerchantCameraController : public chainsaw::CameraControllerRoot {
public:
    via::vec3 _Position; // 0xe0
    char pad_fc[0x4];
    via::vec3 BasePosition; // 0x100
    char pad_11c[0x14];
}; // Size: 0x130
#pragma pack(pop)
