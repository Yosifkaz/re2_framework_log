#pragma once
#include "..\System\Enum.hpp"
#include ".\SoundObjectBase.hpp"
class soundlib::ThresholdTrigger__;
#pragma pack(push, 1)
class soundlib::SoundGpuClothTrigger : public soundlib::SoundObjectBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TriggerType; // 0x10
    float _AntiRepeatTime; // 0x14
    bool _TriggerAll; // 0x18
    char pad_19[0x7];
    soundlib::ThresholdTrigger__* _ThresholdTriggerList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
