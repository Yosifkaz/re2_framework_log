#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_chainsaw\WeaponID_.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\Ch1c0NPCTargetDriver.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmBreakWall;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::Ch1c0ReferencePoint::PointInfo_;
class chainsaw::GmMobileCraneDoor;
class chainsaw::IGimmikcRideonPointMediator;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Ch1c0NPCTargetDriver_Ch2a1z0 : public chainsaw::Ch1c0NPCTargetDriver {
public:
    class PointData : public via::clr::ManagedObject {
    public:
        via::vec3 Point; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class PointData__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class AttackState__ {
    }; // Size: 0x0

    class KidnapRouteState__ {
    }; // Size: 0x0

    class KidnapTerrainActionEndPattern__ {
    }; // Size: 0x0

    class A2Priority__ {
    }; // Size: 0x0

    class KidnapStartAlignmentState__ {
    }; // Size: 0x0

    class KidnapRouteState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class KidnapStartAlignmentState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class KidnapTerrainActionEndPattern : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttackState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class A2Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsTargetCrane_k__BackingField; // 0x70
    bool _IsAttackingCrane_k__BackingField; // 0x71
    bool _IsRideCraneWait_k__BackingField; // 0x72
    char pad_73[0xd];
    via::vec3 _PrevAlignmentPos_k__BackingField; // 0x80
    char pad_9c[0x4];
    chainsaw::Ch1c0NPCTargetDriver_Ch2a1z0::PointData* _TargetKidnapPointData_k__BackingField; // 0xa0
    chainsaw::Ch1c0NPCTargetDriver_Ch2a1z0::PointData* _PrevTargetKidnapPointData_k__BackingField; // 0xa8
    int32_t _KidnapRouteCheckState_k__BackingField; // 0xb0
    System::Nullable_1_System::Single_ _PrincessTargetEndPlDistance_k__BackingField; // 0xb4
    char pad_cc[0x4];
    System::Nullable_1_via::vec3_ _KidnapStartMoveTargetPos_k__BackingField; // 0xd0
    char pad_10c[0x4];
    uint32_t _KidnapStartCategory_k__BackingField; // 0x110
    bool _OnceInsideTerritoryAfterFind_k__BackingField; // 0x114
    bool _IsOrganizedDuringAttacked_k__BackingField; // 0x115
    bool _IsMultiBackstab_k__BackingField; // 0x116
    char pad_117[0x1];
    int32_t _AlignmentState; // 0x118
    int32_t _PrevAlignmentState_k__BackingField; // 0x11c
    bool AlignmentMoveDirRight; // 0x120
    char pad_121[0x3];
    float _KidnapTargetPassDistance_k__BackingField; // 0x124
    bool _IsFirstPrincessTargetReasonByOnlyFind_k__BackingField; // 0x128
    char pad_129[0x7];
    chainsaw::AsyncCastRay* _KidnapCastRay_k__BackingField; // 0x130
    bool _IsKidnapTerrainActionDead_k__BackingField; // 0x138
    char pad_139[0x3];
    int32_t _TerrainActionEndPattern_k__BackingField; // 0x13c
    float disableGrappleCollisionTimer; // 0x140
    int32_t attackState; // 0x144
    int32_t attackNum; // 0x148
    char pad_14c[0x4];
    chainsaw::IGimmikcRideonPointMediator* RideonPointMediator; // 0x150
    chainsaw::GmBreakWall* _CraneGmBreakWall; // 0x158
    chainsaw::GmMobileCraneDoor* _CraneGmDoor; // 0x160
    char pad_168[0x8];
}; // Size: 0x170
#pragma pack(pop)
