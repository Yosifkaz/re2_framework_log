#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_OverridePressWeight : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    float _OverwriteValue; // 0x28
    bool _ResetAtEnd; // 0x2c
    char pad_2d[0x3];
    float _PressAdjustRateValue; // 0x30
    float _LerpSpeed; // 0x34
    chainsaw::Ch1c0BodyUpdaterCommon* _Body; // 0x38
    chainsaw::HitController* _HitController; // 0x40
    float _InitWeight; // 0x48
    float _InitPressAdjustRate; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
