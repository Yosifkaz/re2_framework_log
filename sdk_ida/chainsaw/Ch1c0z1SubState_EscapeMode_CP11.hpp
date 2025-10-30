#pragma once
#include ".\Ch1c0SubStateBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyBaseContext;
class PointInfo;
class via::AnimationCurve;
class chainsaw::Ch1c0z1EscapeDetourNavigationSupporter_CP11;
class System::Collections::Generic::List_1_chainsaw::Ch1c0z1SubState_EscapeMode_CP11::EscapePoint_;
class System::Collections::Generic::Queue_1_via::vec3_;
class chainsaw::GroundAdsorber;
class chainsaw::PlayerBaseContext;
class chainsaw::NavigationSupporter;
class chainsaw::Ch1c0z1EmptyPlagaOrder;
class chainsaw::Ch1c0z1SubState_EscapeMode_CP11_UserData;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_;
class chainsaw::Ch1c0z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1SubState_EscapeMode_CP11 : public chainsaw::Ch1c0SubStateBase {
public:
    class EscapePoint : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1c0ReferencePoint::PointInfo* _Info; // 0x10
        float _Score; // 0x18
        int32_t _EmNum; // 0x1c
        float _PlLimitDistance; // 0x20
        float _EmLimitDistance; // 0x24
        via::AnimationCurve* _PlusScoreByPlDistance; // 0x28
        via::AnimationCurve* _PlusScoreByPlDistance2; // 0x30
        chainsaw::EnemyBaseContext* _OwnerContext; // 0x38
        float _NavigationDistance; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class EscapePoint__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::Ch1c0z1SubState_EscapeMode_CP11::EscapePoint_* _EscapePoints; // 0x28
    int32_t _MaxScoreEscapePointIndex; // 0x30
    int32_t _ExcudeEscapePointIndex; // 0x34
    int32_t _DirectPointIndex; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::Queue_1_via::vec3_* _WayPointQueue; // 0x40
    char pad_48[0x8];
    via::vec3 _CurrentDestination; // 0x50
    char pad_6c[0x4];
    float _EscapeDistance; // 0x70
    float _KeepEscapeDistance; // 0x74
    System::Guid _ChangeMoveDestinationFlag; // 0x78
    chainsaw::NavigationSupporter* _NaviSupp; // 0x98
    chainsaw::Ch1c0z1EmptyPlagaOrder* _EmptyPlagaOrder; // 0xa0
    chainsaw::Ch1c0z1SubState_EscapeMode_CP11_UserData* _UserData; // 0xa8
    int32_t _CurrentNavigationQueryPointIndex; // 0xb0
    bool _RequestNavigationQueryPoint; // 0xb4
    char pad_b5[0x3];
    float _MovingChangeTargetIntervalTimer; // 0xb8
    char pad_bc[0x4];
    System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_* _DirectEscapePointTable; // 0xc0
    float _AimingTime; // 0xc8
    float _WaitAimingTimeToMove; // 0xcc
    float _WaitingTimeOutTime; // 0xd0
    float _MovingViewTime; // 0xd4
    chainsaw::Ch1c0z1EscapeDetourNavigationSupporter_CP11* _EscapeDetourNavigationSupporter; // 0xd8
    int32_t _Routine; // 0xe0
    int32_t _Rno; // 0xe4
    chainsaw::Ch1c0z1HeadUpdater* _Ch1c0z1HeadUpdater; // 0xe8
    float _TargetDistanceSq; // 0xf0
    float _TargetHeight; // 0xf4
    float _TargetNavigationDistanceSq; // 0xf8
    bool _PathFinding; // 0xfc
    char pad_fd[0x3];
    int32_t _PathFindWaitCount; // 0x100
    float _MovingViewTimer; // 0x104
    float _WaitingTimeOutTimer; // 0x108
    bool _UseTimeToMoveForAiming; // 0x10c
    bool _AlreadyPlagaOrder; // 0x10d
    bool _PrevTimeOut; // 0x10e
    char pad_10f[0x1];
    float _EmptyPlagaOrderDistance; // 0x110
    float _MovingChangeTargetInterval; // 0x114
    int32_t _NoDamageReactionCount; // 0x118
    int32_t _ConvRno; // 0x11c
    float _ConvTimer; // 0x120
    int32_t _CountOfDamageReaction; // 0x124
    int32_t _ConvTableIndex; // 0x128
    int32_t _ConvCurrentIndex; // 0x12c
    float _RePlagaOrderTimer; // 0x130
    char pad_134[0xc];
}; // Size: 0x140
#pragma pack(pop)
