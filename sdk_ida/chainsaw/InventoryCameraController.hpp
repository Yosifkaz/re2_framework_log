#pragma once
#include "..\via\vec3.hpp"
#include ".\CameraControllerRoot.hpp"
#include ".\AppObjectBase.hpp"
class share::hid::Device;
#pragma pack(push, 1)
class chainsaw::InventoryCameraController : public chainsaw::CameraControllerRoot {
public:
    class GyroInfo : public chainsaw::AppObjectBase {
    public:
        float X; // 0x10
        float Y; // 0x14
        bool HasX; // 0x18
        bool HasY; // 0x19
        char pad_1a[0x2];
    }; // Size: 0x1c

    share::hid::Device* _Device_k__BackingField; // 0xe0
    char pad_e8[0x8];
    via::vec3 _DefaultAcceleration_k__BackingField; // 0xf0
    float _PrevGyroThreshold; // 0x10c
    via::vec3 _Position; // 0x110
}; // Size: 0x12c
#pragma pack(pop)
