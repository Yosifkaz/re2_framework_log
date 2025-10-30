#pragma once
#include "..\..\IntelligentActionBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::Timer;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::character::ch2a3z0::IntelligentActionGunAttack : public chainsaw::IntelligentActionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _State; // 0x18
    bool _isMoving; // 0x1c
    char pad_1d[0x3];
    chainsaw::Timer* _MoveInterruptTimer; // 0x20
    chainsaw::Timer* _AimTImer; // 0x28
    chainsaw::Timer* _ActionFinishTimer; // 0x30
    bool IsBacktracking; // 0x38
    bool _IsCastRayPermitted; // 0x39
    bool _IsCastRayHit; // 0x3a
    char pad_3b[0x5];
    chainsaw::AsyncCastRay* _CastRay; // 0x40
    float _BacktrackingDistance; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
