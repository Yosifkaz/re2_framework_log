#pragma once
#include ".\GmBase.hpp"
class System::Collections::Generic::List_1_System::Single_;
class System::String;
class chainsaw::MaterialParamAnimatior;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmMonitoringCamera : public chainsaw::GmBase {
public:
    System::Collections::Generic::List_1_System::Single_* Distance; // 0x80
    System::String* JointName_01; // 0x88
    int32_t MaxCameraRange; // 0x90
    int32_t MinCameraRange; // 0x94
    float CameraDistance; // 0x98
    float SpeedDeg; // 0x9c
    float PlayerDistanceSq; // 0xa0
    bool CanSee; // 0xa4
    char pad_a5[0x3];
    via::Joint* _Joint01; // 0xa8
    chainsaw::MaterialParamAnimatior* _MatParam; // 0xb0
    float _Yaw; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
