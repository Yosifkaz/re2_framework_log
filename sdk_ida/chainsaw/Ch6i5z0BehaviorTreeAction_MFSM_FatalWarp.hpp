#pragma once
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch6i5z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::EnemyBaseContext;
class via::AnimationCurve;
class via::motion::Motion;
class via::GameObject;
class chainsaw::MainCameraController;
#pragma pack(push, 1)
class chainsaw::Ch6i5z0BehaviorTreeAction_MFSM_FatalWarp : public chainsaw::Ch6i5z0BehaviorTreeAction_MFSM_Base {
public:
    class __c__DisplayClass72_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyBaseContext* context; // 0x10
    }; // Size: 0x18

    bool _StartFrameCalcWarp; // 0x50
    char pad_51[0x3];
    float _CalcWarpFrame; // 0x54
    float _StartFrame; // 0x58
    float _DisableNavLengthRate; // 0x5c
    bool _bResetCamera; // 0x60
    bool _EnableWarpAttack; // 0x61
    bool _EnableContinuousWarp; // 0x62
    char pad_63[0x5];
    via::AnimationCurve* _ContinuousWarpCurve; // 0x68
    float _Speed; // 0x70
    bool _enableGetTarget; // 0x74
    bool _enableGetBeforeTarget; // 0x75
    char pad_76[0x2];
    float LengthMax; // 0x78
    via::Range HighRange; // 0x7c
    float _BaseHitPointZ; // 0x94
    bool _enableInScreen; // 0x98
    char pad_99[0x3];
    float LengthMaxInScreen; // 0x9c
    uint32_t _StartConId; // 0xa0
    uint32_t _StartElId; // 0xa4
    uint32_t _EndConId; // 0xa8
    uint32_t _EndElId; // 0xac
    System::Guid __TransitionEventId_k__BackingField; // 0xb0
    System::Guid _TaskGuid_k__BackingField; // 0xd0
    chainsaw::MainCameraController* __MainCameraController_k__BackingField; // 0xf0
}; // Size: 0xf8
#pragma pack(pop)
