#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundObjectBase.hpp"
class soundlib::SoundJointAngleTrigger;
class via::Joint;
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
#pragma pack(push, 1)
class soundlib::SoundJointAngleTriggerParam : public soundlib::SoundObjectBase {
public:
    class __c {
    }; // Size: 0x0

    soundlib::SoundJointAngleTrigger* _JointAngleTrigger_k__BackingField; // 0x10
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList_k__BackingField; // 0x18
    via::Joint* _JointCenter_k__BackingField; // 0x20
    via::Joint* _JointA_k__BackingField; // 0x28
    via::Joint* _JointB_k__BackingField; // 0x30
    char pad_38[0x8];
    via::vec3 _VectorA_k__BackingField; // 0x40
    char pad_5c[0x4];
    float _Angle_k__BackingField; // 0x60
    float _AngularVelocity_k__BackingField; // 0x64
    bool _Initialized_k__BackingField; // 0x68
    bool _Posted_k__BackingField; // 0x69
    char pad_6a[0x2];
    float _ElapsedTime_k__BackingField; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
