#pragma once
#include ".\SoundObjectBase.hpp"
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
#pragma pack(push, 1)
class soundlib::SoundJointContactTrigger : public soundlib::SoundObjectBase {
public:
    float _OffsetY; // 0x10
    float _ThresholdDistance; // 0x14
    uint32_t _JointHash; // 0x18
    float _AntiRepeatTime; // 0x1c
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
