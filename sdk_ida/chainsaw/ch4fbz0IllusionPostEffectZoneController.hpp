#pragma once
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::ch4fbz0IllusionPostEffectZoneController : public chainsaw::AppBehaviorBase {
public:
    float TimeCounterMargin; // 0x50
    bool _IsStart_k__BackingField; // 0x54
    char pad_55[0x3];
    float _StartWhiteOutDuration; // 0x58
    float _EndWhiteOutDuration; // 0x5c
    float _DurationTime; // 0x60
    char pad_64[0x4];
    chainsaw::Timer* _DurationTimer; // 0x68
    via::GameObjectRef _IllusionZoneRef; // 0x70
    float _WhiteOutCounter; // 0xa0
    bool _IsFlagStart; // 0xa4
    char pad_a5[0x3];
    int32_t _CurrentState; // 0xa8
    int32_t _PrevState; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
