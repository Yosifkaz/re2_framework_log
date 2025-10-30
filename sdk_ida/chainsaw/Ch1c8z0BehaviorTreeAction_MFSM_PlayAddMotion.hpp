#pragma once
#include ".\Ch1c8z0BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_MFSM_PlayAddMotion : public chainsaw::Ch1c8z0BehaviorTreeActionBase {
public:
    int32_t _LayerIndex; // 0x38
    uint32_t _BankID; // 0x3c
    uint32_t _MotionID; // 0x40
    bool _IsClearAtActionEnd; // 0x44
    char pad_45[0x3];
}; // Size: 0x48
#pragma pack(pop)
