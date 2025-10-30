#pragma once
#include "..\via\Quaternion.hpp"
#include ".\SoundObjectBase.hpp"
class via::Joint;
class soundlib::SoundJointRotationTrigger;
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
#pragma pack(push, 1)
class soundlib::SoundJointRotationTriggerParam : public soundlib::SoundObjectBase {
public:
    class __c {
    }; // Size: 0x0

    soundlib::SoundJointRotationTrigger* _JointRotationTrigger_k__BackingField; // 0x10
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList_k__BackingField; // 0x18
    via::Joint* _Joint_k__BackingField; // 0x20
    char pad_28[0x8];
    via::Quaternion _Rotation_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
