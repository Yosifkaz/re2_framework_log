#pragma once
#include ".\SoundObjectBase.hpp"
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
#pragma pack(push, 1)
class soundlib::SoundJointRotationTrigger : public soundlib::SoundObjectBase {
public:
    uint32_t _JointHash; // 0x10
    float _AntiRepeatTime; // 0x14
    bool _TriggerAll; // 0x18
    char pad_19[0x7];
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
