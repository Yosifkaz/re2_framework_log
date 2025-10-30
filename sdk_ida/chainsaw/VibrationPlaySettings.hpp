#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Vib4660413415909446714;
class System::String;
class chainsaw::VibrationPlaySettings;
class Data__;
class chainsaw::OptionSettings_1_chainsaw::VibrationPlaySettings::Param_;
class soundlib::SoundVibrationBehavior;
class System::Collections::Generic::List_1_chainsaw::VibrationPlaySettings::Work_;
#pragma pack(push, 1)
class chainsaw::VibrationPlaySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t Vib; // 0x20
        bool IsAutoStop; // 0x24
        char pad_25[0x3];
        float Time; // 0x28
        float CustomCycle; // 0x2c
        int32_t AbsorbPosType; // 0x30
        char pad_34[0xc];
        via::vec3 AbsorbSelectPosition; // 0x40
        char pad_5c[0x4];
        System::String* FinishKey; // 0x60
        chainsaw::VibrationPlaySettings* _Setting; // 0x68
        char pad_70[0x10];
    }; // Size: 0x80

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::VibrationPlaySettings::Param* Param; // 0x10
        float TimerCycle; // 0x18
        float TimerTotal; // 0x1c
        bool RequestedFinish; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class Work__ {
    }; // Size: 0x0

    class VibType__ {
    }; // Size: 0x0

    class AbsorbPositionType__ {
    }; // Size: 0x0

    class VibType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AbsorbPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::VibrationPlaySettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::VibrationPlaySettings::Work_* _Wks; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Vib4660413415909446714* _Played; // 0x60
    soundlib::SoundVibrationBehavior* _Vib; // 0x68
    chainsaw::VibrationPlaySettingsUserdata::Data__* _Userdata; // 0x70
}; // Size: 0x78
#pragma pack(pop)
