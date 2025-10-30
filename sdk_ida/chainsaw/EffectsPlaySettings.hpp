#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921;
class chainsaw::OptionSettings_1_chainsaw::EffectsPlaySettings::Param_;
class System::Collections::Generic::List_1_chainsaw::EffectsPlaySettings::Request_;
class chainsaw::EffectsPlaySettings;
class via::effect::script::ObjectEffectManager;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::EffectsPlaySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t EffectID; // 0x10
        int32_t EffectElement; // 0x14
        System::String* SoundKey; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    class Play : public chainsaw::AppObjectBase {
    public:
        int32_t DataIndex; // 0x10
        float WaitTime; // 0x14
        int32_t Offset; // 0x18
        char pad_1c[0x4];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
        via::GameObjectRef TargetParent; // 0x40
    }; // Size: 0x70

    class Play__ {
    }; // Size: 0x0

    class Finish : public chainsaw::AppObjectBase {
    public:
        System::String* FinishKey; // 0x10
        bool Kill; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class Finish__ {
    }; // Size: 0x0

    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::EffectsPlaySettings::Play__* Plays; // 0x20
        chainsaw::EffectsPlaySettings::Finish__* Finishs; // 0x28
        bool AutoPlay; // 0x30
        char pad_31[0x7];
        chainsaw::EffectsPlaySettings* _Setting; // 0x38
        bool _DoMakeFinish; // 0x40
        char pad_41[0x7];
    }; // Size: 0x48

    class Param__ {
    }; // Size: 0x0

    class Request : public chainsaw::AppObjectBase {
    public:
        chainsaw::EffectsPlaySettings::Play* Play; // 0x10
        chainsaw::EffectsPlaySettings::Data* Data; // 0x18
        float Cnt; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Request__ {
    }; // Size: 0x0

    class OffsetType__ {
    }; // Size: 0x0

    class OffsetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EffectsPlaySettings::Data__* _Datas; // 0x50
    chainsaw::OptionSettings_1_chainsaw::EffectsPlaySettings::Param_* _Params; // 0x58
    via::effect::script::ObjectEffectManager* _Effect; // 0x60
    chainsaw::SoundContainerApp* _Snd; // 0x68
    System::Collections::Generic::List_1_chainsaw::EffectsPlaySettings::Request_* _Requested; // 0x70
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_via::effect::s1398428968899302921* _Created; // 0x78
}; // Size: 0x80
#pragma pack(pop)
