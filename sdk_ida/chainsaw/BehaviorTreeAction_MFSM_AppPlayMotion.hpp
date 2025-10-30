#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_AppPlayMotion : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _WrapMode; // 0x20
    int32_t _FrameControl; // 0x24
    uint32_t _BankID; // 0x28
    uint32_t _MotionID; // 0x2c
    float _Speed; // 0x30
    bool _Mirror; // 0x34
    bool _NotResetWhenSameID; // 0x35
    bool _RandamizeStartFrame; // 0x36
    bool _OverwriteInterpolation; // 0x37
    bool _ForceOverwrite; // 0x38
    char pad_39[0x3];
    int32_t _Mode; // 0x3c
    int32_t _Curve; // 0x40
    float _InterpolationFrame; // 0x44
    float _StartFrame; // 0x48
    bool _DisableTram; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)
