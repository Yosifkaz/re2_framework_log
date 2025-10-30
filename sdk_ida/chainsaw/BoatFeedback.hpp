#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GimmickAdaptiveFeedBackSetting;
class FeedBackParam;
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::BoatFeedback : public chainsaw::AppObjectBase {
public:
    class AcceleTriggerVibrationAttenuation : public chainsaw::AppObjectBase {
    public:
        float _PrevInputRate; // 0x10
        float _ElapsedRate; // 0x14
        bool _EnterAttenuation; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class HarpoonThrowingTriggerVibrationAttenuation : public chainsaw::AppObjectBase {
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
    float _LeftTriggerInputRate_k__BackingField; // 0x18
    float _RightTriggerInputRate_k__BackingField; // 0x1c
    bool _SetupedFeedback; // 0x20
    char pad_21[0x7];
    chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam* _LeftTriggerFeedbackParam; // 0x28
    chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam* _RightTriggerFeedbackParam; // 0x30
    chainsaw::BoatFeedback::AcceleTriggerVibrationAttenuation* _LeftTriggerATVAttenuation; // 0x38
    chainsaw::BoatFeedback::AcceleTriggerVibrationAttenuation* _RightTriggerATVAttenuation; // 0x40
    bool _IsRideOn; // 0x48
    char pad_49[0x3];
    float _PrevLeftTriggerInputRate; // 0x4c
    float _PrevRightTriggerInputRate; // 0x50
    char pad_54[0x4];
    System::UInt32__* _SoftcallVibTriggerIDArray; // 0x58
    int32_t _SoftcallVibLastCallIdx; // 0x60
    float _SoftcallVibLastCallTime; // 0x64
    float _CurrentSteeringActiveTime; // 0x68
    float _CurrentSteeringSign; // 0x6c
    float _MaxSpeed; // 0x70
    float _PrevSpeed; // 0x74
    float _CalmSeconds; // 0x78
    bool _IsDelLagoBattleStart; // 0x7c
    char pad_7d[0x3];
    float _DelLagoBattleAcceleVibCallTimer; // 0x80
    bool _IsPrevHolding; // 0x84
    char pad_85[0x3];
}; // Size: 0x88
#pragma pack(pop)
