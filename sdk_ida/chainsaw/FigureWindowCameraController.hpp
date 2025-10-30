#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CameraControllerRoot.hpp"
#pragma pack(push, 1)
class chainsaw::FigureWindowCameraController : public chainsaw::CameraControllerRoot {
public:
    via::vec3 _Position; // 0xe0
    char pad_fc[0x4];
    via::Quaternion _DefaultRotation; // 0x100
    char pad_120[0x10];
}; // Size: 0x130
#pragma pack(pop)
