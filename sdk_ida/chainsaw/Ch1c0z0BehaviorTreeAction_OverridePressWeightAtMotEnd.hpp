#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_OverridePressWeightAtMotEnd : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    float _OverwriteValue; // 0x28
    float _OverwritePressAdjustRate; // 0x2c
    bool _OverwriteInitialValue; // 0x30
    char pad_31[0x3];
    float _LerpSpeed; // 0x34
    chainsaw::Ch1c0BodyUpdaterCommon* _Body; // 0x38
    chainsaw::HitController* _HitController; // 0x40
}; // Size: 0x48
#pragma pack(pop)
