#pragma once
#include ".\SoundObjectBase.hpp"
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
#pragma pack(push, 1)
class soundlib::SoundJointAngleTrigger : public soundlib::SoundObjectBase {
public:
    uint32_t _BakeCategory; // 0x10
    uint32_t _JointCenterHash; // 0x14
    uint32_t _JointAHash; // 0x18
    uint32_t _JointBHash; // 0x1c
    uint8_t _JointAxis; // 0x20
    char pad_21[0x3];
    float _AntiRepeatTime; // 0x24
    bool _TriggerAll; // 0x28
    bool _Absolute; // 0x29
    char pad_2a[0x6];
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
