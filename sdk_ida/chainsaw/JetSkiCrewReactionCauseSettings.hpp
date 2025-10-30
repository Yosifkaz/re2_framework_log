#pragma once
#include ".\AppObjectBase.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
class chainsaw::JetSkiCrewReactionCauseSettings;
class System::Collections::Generic::List_1_chainsaw::JetSkiCrewReactionCauseSettings::DelayCallSequence_;
class chainsaw::OptionSettings_1_chainsaw::JetSkiCrewReactionCauseSettings::Param_;
class System::Collections::Generic::List_1_chainsaw::JetSkiCrewReactionCauseSettings::Param_;
#pragma pack(push, 1)
class chainsaw::JetSkiCrewReactionCauseSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t _Reaction; // 0x20
        float _DelayCallSeconds; // 0x24
        int32_t _TargetType; // 0x28
        char pad_2c[0x4];
        chainsaw::JetSkiCrewReactionCauseSettings* _Setting; // 0x30
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    class DelayCallSequence : public chainsaw::AppObjectBase {
    public:
        float _RemainingTime; // 0x10
        char pad_14[0x4];
        chainsaw::JetSkiCrewReactionCauseSettings::Param* _Param; // 0x18
    }; // Size: 0x20

    class DelayCallSequence__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::JetSkiCrewReactionCauseSettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::JetSkiCrewReactionCauseSettings::DelayCallSequence_* _DelayCallSequenceList; // 0x58
    System::Collections::Generic::List_1_chainsaw::JetSkiCrewReactionCauseSettings::Param_* _FireParams; // 0x60
}; // Size: 0x68
#pragma pack(pop)
