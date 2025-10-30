#pragma once
#include ".\WeaponMerchantBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_RequestSpeech : public chainsaw::WeaponMerchantBehaviorTreeAction_MFSM_Base {
public:
    int32_t SpeechType; // 0x38
    bool IsNeedEndWithSpeech; // 0x3c
    char pad_3d[0x3];
    chainsaw::Timer* _ForceEndTimer; // 0x40
    chainsaw::Timer* _RequestDelayTimer; // 0x48
    int32_t _DecideNormalCount; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
