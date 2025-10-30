#pragma once
#include ".\SoundBehaviorBase.hpp"
class System::Collections::Generic::List_1_soundlib::SoundClipTrigger_;
class soundlib::SoundContainer;
class soundlib::SoundClipTrigger;
class soundlib::SoundClipTriggerList;
#pragma pack(push, 1)
class soundlib::SoundClipTriggerList : public soundlib::SoundBehaviorBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundClipTrigger* param; // 0x10
        soundlib::SoundClipTriggerList* __4__this; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_soundlib::SoundClipTrigger_* _ClipTriggerList; // 0x50
    soundlib::SoundContainer* _Container; // 0x58
}; // Size: 0x60
#pragma pack(pop)
