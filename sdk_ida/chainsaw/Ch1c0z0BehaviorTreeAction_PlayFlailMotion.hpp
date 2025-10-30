#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_PlayFlailMotion : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    uint32_t _BankID; // 0x28
    uint32_t _MotionID; // 0x2c
    float _ChainBlendRate; // 0x30
    float _ChainFadeoutSec; // 0x34
    float _ChainFadeinSec; // 0x38
    char pad_3c[0x4];
    System::Guid _TrackTaskID; // 0x40
}; // Size: 0x60
#pragma pack(pop)
