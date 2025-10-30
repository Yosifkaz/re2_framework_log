#pragma once
#include ".\SoundObjectBase.hpp"
class System::Collections::Generic::List_1_soundlib::ThresholdTrigger_;
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class soundlib::SoundPhysicsSettings : public soundlib::SoundObjectBase {
public:
    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_System::Int32_* _BodyIdList; // 0x10
    int32_t _PhysicsValueType; // 0x18
    bool _ContactPoint; // 0x1c
    char pad_1d[0x3];
    float _AntiRepeatTime; // 0x20
    bool _TriggerAll; // 0x24
    char pad_25[0x3];
    System::Collections::Generic::List_1_soundlib::ThresholdTrigger_* _ThresholdTriggerList; // 0x28
    float CurrentValue; // 0x30
    bool Posted; // 0x34
    char pad_35[0x3];
    float ElapsedTime; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
