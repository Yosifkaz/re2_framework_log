#pragma once
#include "..\via\vec3.hpp"
#include ".\MotionCameraPlayRequestRoot.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class via::motion::MotionCamera;
class chainsaw::camera::MotionInterpolateParam;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::ActionCameraPlayRequest : public chainsaw::MotionCameraPlayRequestRoot {
public:
    class SetTargetParam : public via::clr::ManagedObject {
    public:
        int32_t _TargetType; // 0x10
        char pad_14[0x4];
        System::String* _TargetJointName; // 0x18
        via::vec3 _OffsetPosition; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    bool _SetMotionBankType; // 0x80
    char pad_81[0x3];
    uint32_t _SetBankType; // 0x84
    uint32_t _SetBackID; // 0x88
    uint32_t _SetMotionID; // 0x8c
    bool _IsEnableHitTaIgnoreCamera; // 0x90
    bool _IsUseAvoidCameraMotion; // 0x91
    char pad_92[0x2];
    uint32_t _AvoidBankID; // 0x94
    uint32_t _AvoidMotionID; // 0x98
    bool _IsCheckAvoidInsideWater; // 0x9c
    bool _IsAdjustTerrain; // 0x9d
    char pad_9e[0x2];
    chainsaw::ActionCameraPlayRequest::SetTargetParam* _SetConstTargetParam; // 0xa0
    chainsaw::ActionCameraPlayRequest::SetTargetParam* _SetLookAtTargetParam; // 0xa8
    chainsaw::camera::MotionInterpolateParam* _InterpolateParam; // 0xb0
    bool _NoSwitchOtherActoinCamera; // 0xb8
    char pad_b9[0x7];
}; // Size: 0xc0
#pragma pack(pop)
