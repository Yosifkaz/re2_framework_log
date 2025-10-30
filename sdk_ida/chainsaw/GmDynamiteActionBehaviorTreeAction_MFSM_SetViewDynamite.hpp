#pragma once
#include ".\GmDynamiteActionBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmDynamiteActionBehaviorTreeAction_MFSM_SetViewDynamite : public chainsaw::GmDynamiteActionBehaviorTreeAction_MFSM_Base {
public:
    float _StartFrame; // 0x60
    bool _StartAdjust; // 0x64
    char pad_65[0x3];
    via::motion::Motion* _Motion; // 0x68
    int32_t _MotionLayer; // 0x70
    bool _bDynamiteView; // 0x74
    char pad_75[0x3];
}; // Size: 0x78
#pragma pack(pop)
