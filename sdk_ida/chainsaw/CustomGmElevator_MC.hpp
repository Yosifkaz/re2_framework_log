#pragma once
#include "..\via\AABB.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::CustomGmElevator_MC;
class chainsaw::AIMapEffectorApplier;
class via::GameObject;
class chainsaw::EnemyBaseContext;
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::CustomGmElevator_MC : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass76_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomGmElevator_MC* __4__this; // 0x10
        via::GameObject* obj; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _Box; // 0x50
    chainsaw::GmElevator* _Elev; // 0x58
    via::GameObject* _Wall; // 0x60
    chainsaw::AIMapEffectorApplier* _WallAIMapEff; // 0x68
    via::physics::Colliders* _WallCol; // 0x70
    int32_t _Rno; // 0x78
    int32_t _StandbyStep; // 0x7c
    bool _GPUClothRestart; // 0x80
    char pad_81[0x7];
    chainsaw::EnemyBaseContext* _EnemyBaseContextRef; // 0x88
    bool _InsideEnemy; // 0x90
    char pad_91[0xf];
    via::AABB _BoxInside; // 0xa0
    char pad_dc[0x4];
    via::vec3 _OutsideWarpPos; // 0xe0
    char pad_fc[0x4];
    float _EnemyOutsideWarpWaitTime; // 0x100
    float _EnemyOutsideWarpWaitTimer; // 0x104
    float _EnemyOutsideOutWaitTime; // 0x108
    float _EnemyOutsideOutWaitTimer; // 0x10c
    float _EnemyOutsideOutWaitTime2; // 0x110
    float _EnemyOutsideOutWaitTimer2; // 0x114
    bool _IsForceMoveDescendEnemy; // 0x118
    char pad_119[0x7];
    via::vec3 _EnemyForceMovePos; // 0x120
}; // Size: 0x13c
#pragma pack(pop)
