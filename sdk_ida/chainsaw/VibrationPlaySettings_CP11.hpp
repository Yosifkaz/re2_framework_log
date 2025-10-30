#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\PortrayalParam.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::VibrationPlaySettings_CP11::Work_;
class System::String;
class Data;
class via::AnimationCurve;
class chainsaw::OptionSettings_1_chainsaw::VibrationPlaySettings_CP11::Param_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Vib11451539792611156596;
class chainsaw::VibrationPlaySettings_CP11;
class soundlib::SoundVibrationBehavior;
class Data__;
#pragma pack(push, 1)
class chainsaw::VibrationPlaySettings_CP11 : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t Vib; // 0x20
        bool IsAutoStop; // 0x24
        char pad_25[0x3];
        float Time; // 0x28
        int32_t AbsorbPosType; // 0x2c
        via::vec3 AbsorbSelectPosition; // 0x30
        char pad_4c[0x4];
        System::String* UniquePlayKey; // 0x50
        chainsaw::VibrationPlaySettingsUserdata_CP11::Data* UniqueVibrationData; // 0x58
        via::AnimationCurve* DistanceOfDecayCurve; // 0x60
        System::String* FinishKey; // 0x68
        chainsaw::VibrationPlaySettings_CP11* _Setting; // 0x70
        char pad_78[0x8];
    }; // Size: 0x80

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::VibrationPlaySettings_CP11::Param* Param; // 0x10
        float TimerTotal; // 0x18
        bool RequestedFinish; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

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

    chainsaw::OptionSettings_1_chainsaw::VibrationPlaySettings_CP11::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::VibrationPlaySettings_CP11::Work_* _Wks; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Vib11451539792611156596* _Played; // 0x60
    soundlib::SoundVibrationBehavior* _Vib; // 0x68
    chainsaw::VibrationPlaySettingsUserdata_CP11::Data__* _DefaultUserdata; // 0x70
}; // Size: 0x78
#pragma pack(pop)
