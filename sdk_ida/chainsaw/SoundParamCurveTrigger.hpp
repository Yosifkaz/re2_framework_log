#pragma once
#include "..\System\Enum.hpp"
#include "..\soundlib\SoundObjectBase.hpp"
class soundlib::ThresholdTrigger__;
#pragma pack(push, 1)
class chainsaw::SoundParamCurveTrigger : public soundlib::SoundObjectBase {
public:
    class TriggerType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x10
    float _AntiRepeatingTimer; // 0x14
    bool _WholeTrigger; // 0x18
    char pad_19[0x7];
    soundlib::ThresholdTrigger__* _ThresholdTrigger; // 0x20
}; // Size: 0x28
#pragma pack(pop)
