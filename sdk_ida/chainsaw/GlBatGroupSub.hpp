#pragma once
#include "..\via\Range.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::motion::MotionFsm2;
class chainsaw::CylinderShape;
class System::Collections::Generic::Dictionary_2_chainsaw::GlBatGroupSub::MotionState_System::UInt32_;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GlBatGroupSub : public chainsaw::AppBehaviorBase {
public:
    class MotionState__ {
    }; // Size: 0x0

    class MotionStateEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RoutineType__ {
    }; // Size: 0x0

    class MotionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno0_k__BackingField; // 0x54
    float _Angle_k__BackingField; // 0x58
    float _NextSec_k__BackingField; // 0x5c
    float _Radius_k__BackingField; // 0x60
    float _DirectionRotation_k__BackingField; // 0x64
    float _SelectSpeed_k__BackingField; // 0x68
    via::Range _MoveSpeed_k__BackingField; // 0x6c
    char pad_84[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0x88
    int32_t _FlyType_k__BackingField; // 0x90
    char pad_94[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::GlBatGroupSub::MotionState_System::UInt32_* _MotionStateHashDic_k__BackingField; // 0x98
    chainsaw::CylinderShape* _Area_k__BackingField; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
