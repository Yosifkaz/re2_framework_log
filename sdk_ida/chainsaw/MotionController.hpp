#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Object;
class chainsaw::TramUnit;
class chainsaw::InterPolationJointGroup;
class chainsaw::MotionInterpolationData;
class chainsaw::MotionTransitionUserData;
class via::motion::Motion;
class chainsaw::TramUnitUserData;
class chainsaw::InterPolationJointGroupTransitionUserData;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::Int32_chainsaw::MotionInterpolationData_;
class System::Action_7_System::UInt32_System::UInt32_System::Single_System::Single_via::motion::InterpolationMode6508994648651816023;
class chainsaw::MotionEventMediator;
#pragma pack(push, 1)
class chainsaw::MotionController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::MotionTransitionUserData* _UserData; // 0x50
    bool _IsNotInterpolationFromEmptyOnLayer0; // 0x58
    char pad_59[0x7];
    via::motion::Motion* _Motion_k__BackingField; // 0x60
    chainsaw::MotionInterpolationData* _NextInterpolationData_k__BackingField; // 0x68
    System::Collections::Concurrent::ConcurrentDictionary_2_System::Int32_chainsaw::MotionInterpolationData_* _NextInterpolationDatas_k__BackingField; // 0x70
    chainsaw::TramUnit* _TramUnit; // 0x78
    chainsaw::TramUnitUserData* _TramUnitUserData; // 0x80
    chainsaw::InterPolationJointGroup* _InterPolationJointGroup; // 0x88
    chainsaw::InterPolationJointGroupTransitionUserData* _InterpolationJointGroupData; // 0x90
    System::Action_7_System::UInt32_System::UInt32_System::Single_System::Single_via::motion::InterpolationMode6508994648651816023* OnAdjustTram; // 0x98
    bool _DisableTramInThisFrame_k__BackingField; // 0xa0
    char pad_a1[0x7];
    System::Object* _DynamicMotionBankLockObject; // 0xa8
    chainsaw::MotionEventMediator* _MotionEventMediator; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
