#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::AsyncCastRay;
class via::dynamics::RigidBodySet;
class chainsaw::HitController;
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class via::GameObject;
class chainsaw::GmWoodBoxUserdataBase;
class chainsaw::CastResult;
class chainsaw::GmWoodBox;
#pragma pack(push, 1)
class chainsaw::GmAlwaysRigidBase : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RayTarget__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _MoveOnPS4; // 0x80
    char pad_81[0x7];
    chainsaw::HitController* _HitCtrl; // 0x88
    via::dynamics::RigidBodySet* _RigidBody; // 0x90
    via::GameObject* _AfterObj; // 0x98
    bool _OldIsHit; // 0xa0
    char pad_a1[0x3];
    int32_t _Routine; // 0xa4
    int32_t _Rno; // 0xa8
    float lim; // 0xac
    float _StartRigidDistance; // 0xb0
    float _StartRigidMinDistance; // 0xb4
    float _RangeYaw; // 0xb8
    float _RangePitch; // 0xbc
    uint32_t _RigidBodyHandle; // 0xc0
    char pad_c4[0xc];
    via::vec3 _Wind; // 0xd0
    char pad_ec[0x4];
    bool IsBreakOnly; // 0xf0
    char pad_f1[0x7];
    chainsaw::CastResult* _CastResult_MainCamera; // 0xf8
    chainsaw::AsyncCastRay* _AsyncCastRay_Fragile; // 0x100
    System::Collections::Generic::List_1_chainsaw::CastResult_* _CastResults_Fragile; // 0x108
    via::GameObject* _MainCamera; // 0x110
    bool _IsCustomDynamicState; // 0x118
    char pad_119[0x7];
    System::String* _CustomDynamicStateName; // 0x120
    System::String* _DynamicStateName; // 0x128
    via::vec3 _RigidOffset; // 0x130
    char pad_14c[0x4];
}; // Size: 0x150
#pragma pack(pop)
