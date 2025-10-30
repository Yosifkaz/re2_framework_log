#pragma once
#include ".\Ch1c0SubStateBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NavigationSupporter;
class PointInfo;
class chainsaw::EnemyBaseContext;
class via::AnimationCurve;
class System::Collections::Generic::List_1_chainsaw::Ch1c0z1SubState_EscapeMode::EscapePoint_;
class System::Collections::Generic::Queue_1_via::vec3_;
class chainsaw::GroundAdsorber;
class chainsaw::PlayerBaseContext;
class chainsaw::Ch1c0z1EscapeDetourNavigationSupporter;
class chainsaw::Ch1c0z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1SubState_EscapeMode : public chainsaw::Ch1c0SubStateBase {
public:
    class EscapePoint : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1c0ReferencePoint::PointInfo* _Info; // 0x10
        float _Score; // 0x18
        int32_t _EmNum; // 0x1c
        float _PlLimitDistance; // 0x20
        float _EmLimitDistance; // 0x24
        via::AnimationCurve* _PlusScoreByPlDistance; // 0x28
        chainsaw::EnemyBaseContext* _OwnerContext; // 0x30
    }; // Size: 0x38

    class EscapePoint__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::Ch1c0z1SubState_EscapeMode::EscapePoint_* _EscapePoints; // 0x28
    int32_t _MaxScoreEscapePointIndex; // 0x30
    int32_t _ExcudeEscapePointIndex; // 0x34
    System::Collections::Generic::Queue_1_via::vec3_* _WayPointQueue; // 0x38
    via::vec3 _CurrentDestination; // 0x40
    char pad_5c[0x4];
    float _EscapeDistance; // 0x60
    float _KeepEscapeDistance; // 0x64
    System::Guid _ChangeMoveDestinationFlag; // 0x68
    chainsaw::NavigationSupporter* _NaviSupp; // 0x88
    float _AimingTime; // 0x90
    float _WaitAimingTimeToMove; // 0x94
    chainsaw::Ch1c0z1EscapeDetourNavigationSupporter* _EscapeDetourNavigationSupporter; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
    chainsaw::Ch1c0z1HeadUpdater* _Ch1c0z1HeadUpdater; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
