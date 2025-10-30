#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CameraStatus : public chainsaw::AppObjectBase {
public:
    via::vec3 _Position; // 0x10
    char pad_2c[0x4];
    via::vec3 _EulerAngle; // 0x30
    char pad_4c[0x4];
    via::vec3 _AxisX; // 0x50
    char pad_6c[0x4];
    via::vec3 _AxisZ; // 0x70
    char pad_8c[0x34];
    via::mat4 _ViewMatrix; // 0xc0
    char pad_110[0x30];
    via::mat4 _ViewProjMatrix; // 0x140
}; // Size: 0x190
#pragma pack(pop)
