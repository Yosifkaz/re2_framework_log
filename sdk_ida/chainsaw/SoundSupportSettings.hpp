#pragma once
#include "..\System\Guid.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\PortrayalParam.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundSupportSettings;
class chainsaw::OptionSettings_1_chainsaw::SoundSupportSettings::Param_;
#pragma pack(push, 1)
class chainsaw::SoundSupportSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t Action; // 0x10
        float WaitTime; // 0x14
        System::Guid MessageID; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::SoundSupportSettings::Data__* MessageData; // 0x20
        chainsaw::SoundSupportSettings* _Setting; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    class ActionType__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::SoundSupportSettings::Param_* _Params; // 0x50
    chainsaw::SoundSupportSettings::Param* _CurParam; // 0x58
    int32_t _Index; // 0x60
    float _Timer; // 0x64
    bool _IsPlayingMessage; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
