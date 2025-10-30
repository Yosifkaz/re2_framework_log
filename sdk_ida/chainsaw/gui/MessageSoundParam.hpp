#pragma once
#include "..\..\System\Guid.hpp"
#include "..\..\System\Enum.hpp"
#include "..\AppObjectBase.hpp"
#include ".\MessageSoundParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::MessageSoundParam::Data_;
#pragma pack(push, 1)
class chainsaw::gui::MessageSoundParam : public chainsaw::gui::MessageSoundParamBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        float TriggerTime; // 0x10
        char pad_14[0x4];
        System::Guid MessageId; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    class VoiceData : public chainsaw::gui::MessageSoundParam::Data {
    }; // Size: 0x38

    class NoiseData : public chainsaw::gui::MessageSoundParam::Data {
    public:
    }; // Size: 0x38

    class NoiseType__ {
    }; // Size: 0x0

    class NoiseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x30
#pragma pack(pop)
