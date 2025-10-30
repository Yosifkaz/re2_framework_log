#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterTalkSettings;
class chainsaw::OptionSettings_1_chainsaw::CharacterTalkSettings::Param_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterTalkSettings::WorkBase_;
#pragma pack(push, 1)
class chainsaw::CharacterTalkSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t TalkType; // 0x20
        int32_t Action; // 0x24
        float Cycle; // 0x28
        float Offset; // 0x2c
        bool StopCycleAtOtherCall; // 0x30
        char pad_31[0x7];
        chainsaw::CharacterTalkSettings* _Setting; // 0x38
    }; // Size: 0x40

    class Param__ {
    }; // Size: 0x0

    class WorkBase : public chainsaw::AppObjectBase {
    public:
        int32_t TalkType; // 0x10
        float Cnt; // 0x14
    }; // Size: 0x18

    class WorkBase__ {
    }; // Size: 0x0

    class WorkCall : public chainsaw::CharacterTalkSettings::WorkBase {
    }; // Size: 0x18

    class WorkCycle : public chainsaw::CharacterTalkSettings::WorkBase {
    public:
        float Cycle; // 0x18
        bool StopCycleAtOtherCall; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class TalkActionType__ {
    }; // Size: 0x0

    class TalkActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::CharacterTalkSettings::Param_* _Params; // 0x50
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterTalkSettings::WorkBase_* _Works; // 0x58
}; // Size: 0x60
#pragma pack(pop)
