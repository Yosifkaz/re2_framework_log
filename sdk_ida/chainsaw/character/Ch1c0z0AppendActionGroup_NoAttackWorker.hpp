#pragma once
#include ".\AppendActionGroupWorkerBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z0AppendActionGroup_NoAttackWorker : public chainsaw::character::AppendActionGroupWorkerBase {
public:
    chainsaw::Timer* _WaitTimer_k__BackingField; // 0x18
    chainsaw::Timer* _WalkTimer_k__BackingField; // 0x20
    float _ApproachDistance_k__BackingField; // 0x28
    bool _InhibitFlag_k__BackingField; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)
