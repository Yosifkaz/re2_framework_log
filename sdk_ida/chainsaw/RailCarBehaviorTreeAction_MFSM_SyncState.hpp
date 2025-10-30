#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_SyncState : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _StateNameHash; // 0x58
    bool _FullNameState; // 0x5c
    char pad_5d[0x3];
    float _StartFrame; // 0x60
    float _InterpolationFrame; // 0x64
    int32_t _InterpolationMode; // 0x68
    int32_t _InterpolationCurve; // 0x6c
    bool _Returning; // 0x70
    char pad_71[0x3];
    float _ReturningInterpolationFrame; // 0x74
    int32_t _ReturningInterpolationMode; // 0x78
    int32_t _ReturningInterpolationCurve; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
