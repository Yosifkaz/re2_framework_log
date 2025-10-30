#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterTalkUnit__;
class chainsaw::TalkFlag__;
class chainsaw::AreaSettings__;
#pragma pack(push, 1)
class chainsaw::CharacterTalkUserdata : public chainsaw::AppUserdataBase {
public:
    class checkType__ {
    }; // Size: 0x0

    class checkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterTalkUnit__* _CharacterTalkList; // 0x20
    chainsaw::TalkFlag__* _TalkFlags; // 0x28
    chainsaw::AreaSettings__* _AreaSettings; // 0x30
}; // Size: 0x38
#pragma pack(pop)
