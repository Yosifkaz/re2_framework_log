#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::AnimationController::ControlInfo_;
class System::Collections::Generic::Dictionary_2_chainsaw::animation::ControlKind_chainsaw::AnimationController::_6685568381214320819;
class chainsaw::AnimationControlUnit;
class chainsaw::MotionEventMediator;
class System::Action;
class System::Action_1_chainsaw::AnimationControlUnit_;
class chainsaw::SequenceTrackUpdater;
class via::motion::Motion;
class chainsaw::AnimationControlUserData;
#pragma pack(push, 1)
class chainsaw::AnimationController : public chainsaw::AppBehaviorBase {
public:
    class ControlInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _UpdateOrder_k__BackingField; // 0x10
        bool _IsMotionLayerUpdated_k__BackingField; // 0x14
        char pad_15[0x3];
        int32_t _LayerIndex_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::AnimationControlUnit* _ControlUnit_k__BackingField; // 0x20
        bool _IsFirst_k__BackingField; // 0x28
        bool _IsLast_k__BackingField; // 0x29
        char pad_2a[0x6];
        System::Action_1_chainsaw::AnimationControlUnit_* onBeforeUpdate; // 0x30
        System::Action_1_chainsaw::AnimationControlUnit_* onAfterUpdate; // 0x38
    }; // Size: 0x40

    class ControlInfo__ {
    }; // Size: 0x0

    class Order : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::AnimationController::ControlInfo_* _List_k__BackingField; // 0x10
    }; // Size: 0x18

    class Order__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    via::motion::Motion* _Motion_k__BackingField; // 0x50
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x58
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x60
    System::Action* OnBeforeEvent; // 0x68
    System::Action* OnAfterEvent; // 0x70
    chainsaw::AnimationControlUserData* _UserData; // 0x78
    System::Collections::Generic::Dictionary_2_chainsaw::animation::ControlKind_chainsaw::AnimationController::_6685568381214320819* _ControlDict; // 0x80
    chainsaw::AnimationController::Order__* _Orders; // 0x88
    bool _Setuped; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
