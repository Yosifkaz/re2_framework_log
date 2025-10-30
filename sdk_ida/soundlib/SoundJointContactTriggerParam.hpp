#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundObjectBase.hpp"
class soundlib::SoundJointContactTrigger;
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class soundlib::SoundJointContactTriggerParam : public soundlib::SoundObjectBase {
public:
    class __c {
    }; // Size: 0x0

    soundlib::SoundJointContactTrigger* _JointContactTrigger_k__BackingField; // 0x10
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList_k__BackingField; // 0x18
    float _CurrentDistance_k__BackingField; // 0x20
    float _CurrentVelocity_k__BackingField; // 0x24
    bool _Posted_k__BackingField; // 0x28
    char pad_29[0x3];
    float _ElapsedTime_k__BackingField; // 0x2c
    bool _Contacted_k__BackingField; // 0x30
    char pad_31[0x7];
    via::GameObject* _GameObjectPtr_k__BackingField; // 0x38
    via::Joint* _Joint_k__BackingField; // 0x40
    char pad_48[0x8];
    via::vec3 _LastPos_k__BackingField; // 0x50
}; // Size: 0x6c
#pragma pack(pop)
