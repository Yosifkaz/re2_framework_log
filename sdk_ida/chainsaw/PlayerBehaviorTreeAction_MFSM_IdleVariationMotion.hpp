#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Timer;
class UniqueData;
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_IdleVariationMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _ExitFrame; // 0x30
    char pad_34[0x4];
    chainsaw::MotionController* _MotionController; // 0x38
    chainsaw::Timer* _IntervalTimer; // 0x40
    chainsaw::Timer* _UniqueIntervalTimer; // 0x48
    chainsaw::Timer* _CombatIntervalTimer; // 0x50
    int32_t _PreEnemyCount; // 0x58
    int32_t _PreIntervalIndex; // 0x5c
    float _PlayTime; // 0x60
    float _LoopTime; // 0x64
    int32_t _LayerIndex; // 0x68
    char pad_6c[0x4];
    chainsaw::PlayerActingSettingsUserData::UniqueData* _CurrentUniqueData; // 0x70
    bool _NextSkipUpdate; // 0x78
    char pad_79[0x7];
    System::Guid _TaskGuid; // 0x80
}; // Size: 0xa0
#pragma pack(pop)
