#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1d1z1Context;
class chainsaw::Wp5300BlurredControlIkUnitUserData;
class System::Collections::Generic::List_1_chainsaw::JointControl_;
class chainsaw::DampingFloat;
class via::AnimationCurve;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Wp5300BlurredControlIkUnit : public chainsaw::AnimationControlUnit {
public:
    class RandomFloat : public chainsaw::AppObjectBase {
    public:
        int32_t _MaxCount; // 0x10
        int32_t _Count; // 0x14
        System::Nullable_1_System::Boolean_ _PrevPlus; // 0x18
    }; // Size: 0x2a

    class BlurredState__ {
    }; // Size: 0x0

    class BlurredState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Wp5300BlurredControlIkUnitUserData* _UserData_k__BackingField; // 0x50
    int32_t _BlurredType; // 0x58
    char pad_5c[0x4];
    via::AnimationCurve* _DistanceTargetBlurredRotateRate_k__BackingField; // 0x60
    System::Collections::Generic::List_1_chainsaw::JointControl_* _JointControlList; // 0x68
    chainsaw::Ch1d1z1Context* _Context; // 0x70
    char pad_78[0x8];
    System::Nullable_1_via::vec3_ _MoveBlurredVec; // 0x80
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
