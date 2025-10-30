#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
class OpenParam;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_CautionWait : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class ToDownInterpolation : public chainsaw::AppObjectBase {
    public:
        int32_t _Mode; // 0x10
        int32_t _Curve; // 0x14
        float _InterpolationFrame; // 0x18
    }; // Size: 0x1c

    chainsaw::RichTutorialGuiBehavior::OpenParam* _OpenParam; // 0x30
    float _WaitTime; // 0x38
    char pad_3c[0x4];
    chainsaw::Timer* __CallWaitTimer_k__BackingField; // 0x40
    uint32_t _SensorInteractCollisionID; // 0x48
    float _OriginalRadius; // 0x4c
    chainsaw::PartnerBehaviorTreeAction_MFSM_CautionWait::ToDownInterpolation* _ToDownInterpolation; // 0x50
}; // Size: 0x58
#pragma pack(pop)
