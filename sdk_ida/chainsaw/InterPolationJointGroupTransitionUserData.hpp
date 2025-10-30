#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::InterPolationJointGroupTransitionUserData::MotionListJoint12489670557238249701;
#pragma pack(push, 1)
class chainsaw::InterPolationJointGroupTransitionUserData : public chainsaw::AppUserdataBase {
public:
    class InterpolationJointGroupData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MotionId; // 0x10
        char pad_14[0x4];
        chainsaw::InterPolationJointGroupTransitionUserData::InterpolationInfo* _Info; // 0x18
    }; // Size: 0x20

    class InterpolationInfo : public via::clr::ManagedObject {
    public:
        int32_t _Group; // 0x10
        uint32_t _Layer; // 0x14
        float _InterpFrame; // 0x18
    }; // Size: 0x1c

    class InterpolationJointGroupData__ {
    }; // Size: 0x0

    class MotionListJointGroupSetting : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankId; // 0x10
        uint32_t _BankType; // 0x14
        System::String* _BankName; // 0x18
        chainsaw::InterPolationJointGroupTransitionUserData::InterpolationJointGroupData__* _JointGroupData; // 0x20
    }; // Size: 0x28

    class MotionListJointGroupSetting__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::InterPolationJointGroupTransitionUserData::MotionListJoint12489670557238249701* MotListJointGroupSetting; // 0x20
}; // Size: 0x28
#pragma pack(pop)
