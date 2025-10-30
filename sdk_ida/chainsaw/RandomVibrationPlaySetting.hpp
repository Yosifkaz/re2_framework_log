#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::RandomVibrationPlaySetting;
class System::String;
class chainsaw::Timer;
class soundlib::SoundVibrationBehavior;
class chainsaw::OptionSettings_1_chainsaw::RandomVibrationPlaySetting::Param_;
#pragma pack(push, 1)
class chainsaw::RandomVibrationPlaySetting : public chainsaw::OptionParamSettingsBase {
public:
    class VibrateParam : public chainsaw::AppObjectBase {
    public:
        System::String* _TriggerName; // 0x10
        uint32_t _TriggerID; // 0x18
        float _Weight; // 0x1c
        float _MinVibrateTime; // 0x20
        float _MaxVibrateTime; // 0x24
        float _MinVibrateCoolTime; // 0x28
        float _MaxVibrateCoolTime; // 0x2c
    }; // Size: 0x30

    class VibrateParam__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        uint32_t _KeyHash; // 0x10
        uint32_t _BindTriggerHash; // 0x14
        chainsaw::RandomVibrationPlaySetting::VibrateParam__* _Params; // 0x18
        float _MaxWeight; // 0x20
        char pad_24[0x4];
        chainsaw::RandomVibrationPlaySetting::VibrateParam* _CurrParam; // 0x28
        chainsaw::Timer* _Timer; // 0x30
        chainsaw::Timer* _AutoStopTimer; // 0x38
        bool _IsCoolTime; // 0x40
        bool _IsAutoStop; // 0x41
        bool _IsActive; // 0x42
        char pad_43[0x5];
    }; // Size: 0x48

    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::RandomVibrationPlaySetting* _Setting; // 0x20
        chainsaw::RandomVibrationPlaySetting::VibrateParam__* _VibrateParams; // 0x28
        bool _IsAutoStop; // 0x30
        char pad_31[0x3];
        float _AutoStopTime; // 0x34
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    soundlib::SoundVibrationBehavior* _Vibration; // 0x50
    chainsaw::RandomVibrationPlaySetting::Work* _Work; // 0x58
    chainsaw::OptionSettings_1_chainsaw::RandomVibrationPlaySetting::Param_* _Params; // 0x60
}; // Size: 0x68
#pragma pack(pop)
