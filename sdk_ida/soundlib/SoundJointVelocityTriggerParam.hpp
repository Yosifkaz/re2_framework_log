#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundObjectBase.hpp"
class soundlib::SoundJointVelocityTrigger;
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
class via::Joint;
#pragma pack(push, 1)
class soundlib::SoundJointVelocityTriggerParam : public soundlib::SoundObjectBase {
public:
    class __c {
    }; // Size: 0x0

    soundlib::SoundJointVelocityTrigger* _JointVelocityTrigger_k__BackingField; // 0x10
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList_k__BackingField; // 0x18
    via::Joint* _Joint_k__BackingField; // 0x20
    char pad_28[0x8];
    via::vec3 _Position_k__BackingField; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
