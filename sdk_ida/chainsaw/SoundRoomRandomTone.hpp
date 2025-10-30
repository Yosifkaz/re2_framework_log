#pragma once
#include "..\soundlib\SoundObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundRoomRandomTone : public soundlib::SoundObjectBase {
public:
    class TriggerInfo : public soundlib::SoundObjectBase {
    public:
        uint32_t _TriggerId; // 0x10
        float _Probability; // 0x14
        float _AntiRepeatTime; // 0x18
        float _AntiRepeatTimeRandomOffset; // 0x1c
        float _MinDistance; // 0x20
        float _MaxDistance; // 0x24
        float _MinVerticalRange; // 0x28
        float _MaxVerticalRange; // 0x2c
        float _Volume; // 0x30
        float _Pitch; // 0x34
        float _Lpf; // 0x38
        float _AuxSend; // 0x3c
        float _MinHorizontalSpeed; // 0x40
        float _MaxHorizontalSpeed; // 0x44
        float _MinVerticalSpeed; // 0x48
        float _MaxVerticalSpeed; // 0x4c
    }; // Size: 0x50

    class TriggerInfo__ {
    }; // Size: 0x0

    uint32_t _PresetId; // 0x10
    uint32_t _MaxTrigger; // 0x14
    chainsaw::SoundRoomRandomTone::TriggerInfo__* _TriggerInfoList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
