#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::MessageSpeakerUserdata : public chainsaw::AppUserdataBase {
public:
    class MessageSpeakerParam : public chainsaw::AppObjectBase {
    public:
        System::String* _SpeakerID; // 0x10
        System::Guid _SpeakerName; // 0x18
    }; // Size: 0x38

    class MessageSpeakerParam__ {
    }; // Size: 0x0

    class MessageSpeakerUserTagParam : public chainsaw::AppObjectBase {
    public:
        System::String* _Tag; // 0x10
        System::Guid _SpeakerName; // 0x18
    }; // Size: 0x38

    class MessageSpeakerUserTagParam__ {
    }; // Size: 0x0

    chainsaw::MessageSpeakerUserdata::MessageSpeakerParam__* MessageSpeaker; // 0x20
    chainsaw::MessageSpeakerUserdata::MessageSpeakerUserTagParam__* UserTagParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)
