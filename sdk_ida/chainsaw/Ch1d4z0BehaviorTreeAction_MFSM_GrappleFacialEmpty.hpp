#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_GrappleFacialEmpty : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    float StartInterpFrame; // 0x50
    int32_t StartInterpMode; // 0x54
    int32_t StartInterpCurve; // 0x58
    float EndInterpFrame; // 0x5c
    int32_t EndInterpMode; // 0x60
    int32_t EndInterpCurve; // 0x64
}; // Size: 0x68
#pragma pack(pop)
