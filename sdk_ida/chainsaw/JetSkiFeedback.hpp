#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GimmickAdaptiveFeedBackSetting;
class FeedBackParam;
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::JetSkiFeedback : public chainsaw::AppObjectBase {
public:
    class AcceleTriggerVibrationAttenuation : public chainsaw::AppObjectBase {
    public:
        float _PrevInputRate; // 0x10
        float _ElapsedRate; // 0x14
        bool _EnterAttenuation; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class SoftcallVibPri__ {
    }; // Size: 0x0

    class SoftcallVibPri : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickAdaptiveFeedBackSetting* _AdaptiveFeedBackSetting_k__BackingField; // 0x10
    char pad_18[0x8];
    via::vec3 _WaterCheckOffset_k__BackingField; // 0x20
    float _LandingShock; // 0x3c
    float _PrevHeightFromWater; // 0x40
    float _HeightFromWater; // 0x44
    float _PrevHeightFromWaterAccele; // 0x48
    float _DamageRambleTime; // 0x4c
    chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam* _LeftTriggerFeedbackParam; // 0x50
    chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam* _RightTriggerFeedbackParam; // 0x58
    chainsaw::JetSkiFeedback::AcceleTriggerVibrationAttenuation* _LeftTriggerATVAttenuation; // 0x60
    chainsaw::JetSkiFeedback::AcceleTriggerVibrationAttenuation* _RightTriggerATVAttenuation; // 0x68
    bool _IsRideOn; // 0x70
    char pad_71[0x3];
    float _PrevLeftTriggerInputRate; // 0x74
    float _PrevRightTriggerInputRate; // 0x78
    char pad_7c[0x4];
    System::UInt32__* _SoftcallVibTriggerIDArray; // 0x80
    int32_t _SoftcallVibLastCallIdx; // 0x88
    float _SoftcallVibLastCallTime; // 0x8c
    float _CurrentSteeringActiveTime; // 0x90
    float _CurrentSteeringSign; // 0x94
    char pad_98[0x8];
}; // Size: 0xa0
#pragma pack(pop)
