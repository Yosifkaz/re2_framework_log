#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::GimmickAdaptiveFeedBackSetting;
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::RailCarFeedback : public chainsaw::AppObjectBase {
public:
    class SoftcallVibPri__ {
    }; // Size: 0x0

    class SoftcallVibPri : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickAdaptiveFeedBackSetting* _AdaptiveFeedBackSetting_k__BackingField; // 0x10
    via::GameObject* _User; // 0x18
    bool _IsUseAdaptiveFeedback; // 0x20
    bool _IsRideOn; // 0x21
    bool _IsBraking; // 0x22
    char pad_23[0x1];
    float _BrakingStartTimer; // 0x24
    System::UInt32__* _SoftcallVibTriggerIDArray; // 0x28
    int32_t _SoftcallVibLastCallIdx; // 0x30
    float _SoftcallVibLastCallTime; // 0x34
    float _MaxSpeed; // 0x38
    float _PrevSpeed; // 0x3c
    float _RattlingVibTimer; // 0x40
    bool _IsFailedVibCalledOnce; // 0x44
    char pad_45[0x3];
}; // Size: 0x48
#pragma pack(pop)
