#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::MotionEventMediator;
class System::UInt32__;
class via::GameObject;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::InterPolationJointGroup : public chainsaw::AppObjectBase {
public:
    class Typedef : public via::clr::ManagedObject {
    public:
        int32_t Value; // 0x10
    }; // Size: 0x14

    class StateType : public chainsaw::InterPolationJointGroup::Typedef {
    }; // Size: 0x14

    class InterpolationInfo : public via::clr::ManagedObject {
    public:
        chainsaw::InterPolationJointGroup::StateType* State; // 0x10
        float DelayFrame; // 0x18
        float InterpolationFrame; // 0x1c
        bool IsAlways; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class InterpolationInfo___ {
    }; // Size: 0x0

    class InterpolationId : public via::clr::ManagedObject {
    public:
        uint32_t LayerIndex; // 0x10
        uint8_t Group; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class Preset : public via::clr::ManagedObject {
    }; // Size: 0x10

    class JointGroupDef__ {
    }; // Size: 0x0

    class InterpolationInfo__ {
    }; // Size: 0x0

    class JointGroupDef : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::UInt32__* UpperBodyJoint; // 0x10
    System::UInt32__* LowerBodyJoint; // 0x18
    via::GameObject* GameObject; // 0x20
    via::motion::Motion* Motion; // 0x28
    chainsaw::MotionEventMediator* _MotionEventMadiator; // 0x30
    uint32_t LayerNum; // 0x38
    char pad_3c[0x4];
    chainsaw::InterPolationJointGroup::InterpolationInfo___* InfoList; // 0x40
}; // Size: 0x48
#pragma pack(pop)
