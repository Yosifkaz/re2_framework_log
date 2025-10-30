#pragma once
#include "..\System\Guid.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::OptionSettings_1_chainsaw::MessageSettings::Param_;
class System::String;
class chainsaw::DialogSessionEndIgnoreCondition;
class chainsaw::MessageSettings;
class chainsaw::SetFlagSettings;
#pragma pack(push, 1)
class chainsaw::MessageSettings : public chainsaw::OptionParamSettingsBase {
public:
    class DialogSessionUnitSetting : public chainsaw::AppObjectBase {
    public:
        bool _Reentrable; // 0x10
        bool _LateArrivalAcceptable; // 0x11
        char pad_12[0x2];
        int32_t _SituationLevel; // 0x14
        float _CandidateTime; // 0x18
        int32_t _SessionQueue; // 0x1c
    }; // Size: 0x20

    class Data : public chainsaw::AppObjectBase {
    public:
        float WaitTime; // 0x10
        char pad_14[0x4];
        System::Guid MessageID; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::MessageSettings::Data__* MessageData; // 0x20
        System::String* EndMessageFlag; // 0x28
        System::String* FinishContinuousPlayFlag; // 0x30
        uint32_t FinishContinuousPlayFlagHash; // 0x38
        char pad_3c[0x4];
        chainsaw::MessageSettings* _Setting; // 0x40
    }; // Size: 0x48

    class Param__ {
    }; // Size: 0x0

    class PrefabType__ {
    }; // Size: 0x0

    class PrefabType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::MessageSettings::Param_* _Params; // 0x50
    chainsaw::DialogSessionEndIgnoreCondition* _DialogSessionEndIgnoreCondition; // 0x58
    chainsaw::SetFlagSettings* _SetFlag; // 0x60
    chainsaw::MessageSettings::Param* _CurParam; // 0x68
    int32_t _Index; // 0x70
    float _Timer; // 0x74
    bool _IsPlayingMessage; // 0x78
    bool _HasExcludedSave; // 0x79
    bool _HasFailed; // 0x7a
    bool _Narration_k__BackingField; // 0x7b
    bool _ForMike_Chp5_3_k__BackingField; // 0x7c
    char pad_7d[0x3];
    int32_t _Prefab_k__BackingField; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
