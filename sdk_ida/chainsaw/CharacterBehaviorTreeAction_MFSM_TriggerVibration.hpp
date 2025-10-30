#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Timer;
class chainsaw::Equipment;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeAction_MFSM_TriggerVibration : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TriggerType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _TriggerID; // 0x28
    bool _DecayByDistCamToVibrationOwner; // 0x2c
    char pad_2d[0x3];
    float _DecayDistLimitNear; // 0x30
    float _DecayDistLimitFar; // 0x34
    int32_t _Type; // 0x38
    float _IntervalTime; // 0x3c
    bool _FirstTrigger; // 0x40
    char pad_41[0x7];
    chainsaw::Timer* Timer; // 0x48
    chainsaw::Equipment* _Equipment; // 0x50
}; // Size: 0x58
#pragma pack(pop)
