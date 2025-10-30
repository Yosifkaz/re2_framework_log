#pragma once
#include ".\SoundObjectBase.hpp"
class System::Action;
#pragma pack(push, 1)
class soundlib::SoundClipTrigger : public soundlib::SoundObjectBase {
public:
    bool _ClipPlaying_k__BackingField; // 0x10
    char pad_11[0x3];
    uint32_t _TriggerId; // 0x14
    float PrevDiffFrame; // 0x18
    char pad_1c[0x4];
    System::Action* OnTriggerAction; // 0x20
    bool _EnableTrigger; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
