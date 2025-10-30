#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class chainsaw::CameraShakeParam;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::GmCrumblingLedge : public chainsaw::GmBase {
public:
    class CrumblingSetting : public via::clr::ManagedObject {
    public:
        float _CurrentTime_k__BackingField; // 0x10
        int32_t _CurrentTriggerFlags_k__BackingField; // 0x14
        char pad_18[0x8];
        via::vec3 _CameraShakePosition_k__BackingField; // 0x20
        char pad_3c[0x4];
        int32_t _TriggerMode; // 0x40
        char pad_44[0x4];
        System::String* _ColliderName; // 0x48
        System::String* _PortrayalKey; // 0x50
        float _DelayTime; // 0x58
        bool _UseCameraShake; // 0x5c
        char pad_5d[0x3];
        float _CameraShakeDelayTime; // 0x60
        char pad_64[0x4];
        chainsaw::CameraShakeParam* _CameraShakeParam; // 0x68
        System::String* _CameraShakePortrayalKey; // 0x70
        System::String* _AIMapKey; // 0x78
    }; // Size: 0x80

    class CrumblingSetting__ {
    }; // Size: 0x0

    class TriggerFlag__ {
    }; // Size: 0x0

    class TriggerMode__ {
    }; // Size: 0x0

    class TriggerFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TriggerMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmCrumblingLedge::CrumblingSetting__* _CrumblingSettings; // 0x80
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0x88
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x90
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_* _ContactCount; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
