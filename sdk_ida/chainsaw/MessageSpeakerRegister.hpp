#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::MessageSpeakerRegister : public chainsaw::AppBehaviorBase {
public:
    class AdditionalSettingData : public chainsaw::AppObjectBase {
    public:
        bool _HasVariation; // 0x10
    }; // Size: 0x11

    System::String* _SpeakerResourceId; // 0x50
    chainsaw::MessageSpeakerRegister::AdditionalSettingData* _AdditionalData; // 0x58
    uint32_t _Priority; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
