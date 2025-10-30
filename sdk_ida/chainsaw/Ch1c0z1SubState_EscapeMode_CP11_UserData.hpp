#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
class System::Int32__;
class System::Guid__;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1SubState_EscapeMode_CP11_UserData : public chainsaw::AppUserdataBase {
public:
    class RandomTable : public chainsaw::AppObjectBase {
    public:
        System::Int32__* Index; // 0x10
    }; // Size: 0x18

    class RandomTable__ {
    }; // Size: 0x0

    class DirectEscapePointData : public chainsaw::AppObjectBase {
    public:
        int32_t WaitingNo; // 0x10
        int32_t EscapePointNo; // 0x14
    }; // Size: 0x18

    class DirectEscapePointData__ {
    }; // Size: 0x0

    float _EscapeDistance; // 0x20
    float _PlLimitDistance; // 0x24
    float _EmLimitDistance; // 0x28
    char pad_2c[0x4];
    via::AnimationCurve* _PlusScoreCurveByPlDistance; // 0x30
    via::AnimationCurve* _PlusScoreCurveByPlDistance2; // 0x38
    float _WaitAimingTimeToMove; // 0x40
    bool _UseTimeToMoveForAiming; // 0x44
    char pad_45[0x3];
    float _KeepEscapeDistance; // 0x48
    char pad_4c[0x4];
    System::Guid _ChangeMoveDestinationFlag; // 0x50
    float _RePlagaOrderTime; // 0x70
    float _PlagaOrderLimitDistance; // 0x74
    int32_t _NoDamageReactionCount; // 0x78
    char pad_7c[0x4];
    System::Guid__* FoundConvMessageIDs; // 0x80
    chainsaw::Ch1c0z1SubState_EscapeMode_CP11_UserData::RandomTable__* _FoundConvMessageRandomTable; // 0x88
    float _ConvTriggerHidingTimer; // 0x90
    float _ConvTriggerFoundTimer; // 0x94
    chainsaw::Ch1c0z1SubState_EscapeMode_CP11_UserData::DirectEscapePointData__* _DirectEscapePointData; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
