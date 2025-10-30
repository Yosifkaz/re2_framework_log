#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class chainsaw::DampingQuat;
#pragma pack(push, 1)
class chainsaw::CustomGmCameraGimbal : public chainsaw::AppBehaviorBase {
public:
    class LookAtType__ {
    }; // Size: 0x0

    class LookAtType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _PivotYawFixed; // 0x50
    bool _PivotPitchFixed; // 0x51
    bool _PivotRollFixed; // 0x52
    char pad_53[0xd];
    via::vec3 _PivotPosition; // 0x60
    char pad_7c[0x4];
    via::Quaternion _LookAtDirection; // 0x80
    chainsaw::ContextID* _LookAtContextID; // 0xa0
    bool _LookAtUpperFixed; // 0xa8
    char pad_a9[0x3];
    float _LookAtDampingRate; // 0xac
    float _LookAtDampingTime; // 0xb0
    char pad_b4[0x4];
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0xb8
    chainsaw::DampingQuat* _LookAtTargetRot; // 0xc0
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)
