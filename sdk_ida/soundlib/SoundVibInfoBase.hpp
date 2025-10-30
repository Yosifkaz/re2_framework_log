#pragma once
#include ".\SoundObjectBase.hpp"
class System::String__;
#pragma pack(push, 1)
class soundlib::SoundVibInfoBase : public soundlib::SoundObjectBase {
public:
    System::String__* _PadDisplayName_k__BackingField; // 0x10
    bool _Ignore; // 0x18
    char pad_19[0x3];
    uint32_t _VibrationTrigger; // 0x1c
    uint32_t _SendPad; // 0x20
    uint32_t _VibrationTypeId; // 0x24
}; // Size: 0x28
#pragma pack(pop)
