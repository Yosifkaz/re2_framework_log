#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ChainEnableSettings;
class System::String;
class System::Collections::Generic::List_1_chainsaw::ChainEnableSettings::Work_;
class chainsaw::Timer;
class System::Collections::Generic::List_1_via::motion::Chain_;
class chainsaw::ContextID;
class chainsaw::CharacterKindID__;
class chainsaw::OptionSettings_1_chainsaw::ChainEnableSettings::Param_;
#pragma pack(push, 1)
class chainsaw::ChainEnableSettings : public chainsaw::OptionParamSettingsBase {
public:
    class TargetBase : public chainsaw::AppObjectBase {
    public:
        class FilterParam : public chainsaw::AppObjectBase {
        public:
            System::String* _Keyword; // 0x10
            bool _IsExactMatch; // 0x18
            char pad_19[0x7];
        }; // Size: 0x20

        class FilterParam__ {
        }; // Size: 0x0

        bool _IsSearchSelf; // 0x10
        bool _IsSearchChild; // 0x11
        char pad_12[0x6];
        chainsaw::ChainEnableSettings::TargetBase::FilterParam__* _FilterParams; // 0x18
    }; // Size: 0x20

    class TargetContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::ChainEnableSettings::TargetBase* _Data; // 0x10
    }; // Size: 0x18

    class TargetContainer__ {
    }; // Size: 0x0

    class InterpolationParam : public chainsaw::AppObjectBase {
    public:
        float _StartBlendRate; // 0x10
        float _EndBlendRate; // 0x14
        float _BlendTime; // 0x18
    }; // Size: 0x1c

    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::ChainEnableSettings::TargetContainer__* _TargetList; // 0x20
        chainsaw::ChainEnableSettings::InterpolationParam* _Interpolation; // 0x28
        System::String* _InterpolationFinishKey; // 0x30
        bool _IsRestart; // 0x38
        char pad_39[0x7];
        chainsaw::ChainEnableSettings* _Settings; // 0x40
    }; // Size: 0x48

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::ChainEnableSettings::InterpolationParam* _Interpolation; // 0x10
        chainsaw::Timer* _Timer; // 0x18
        System::Collections::Generic::List_1_via::motion::Chain_* _Chains; // 0x20
        uint32_t _Hash; // 0x28
        uint32_t _FinishHash; // 0x2c
        bool _IsRestart; // 0x30
        bool _IsFirstUpdate; // 0x31
        char pad_32[0x6];
    }; // Size: 0x38

    class Work__ {
    }; // Size: 0x0

    class TargetPlayer : public chainsaw::ChainEnableSettings::TargetBase {
    }; // Size: 0x20

    class TargetPartner : public chainsaw::ChainEnableSettings::TargetBase {
    }; // Size: 0x20

    class TargetContextID : public chainsaw::ChainEnableSettings::TargetBase {
    public:
        chainsaw::ContextID* _TargetID; // 0x20
    }; // Size: 0x28

    class TargetObj : public chainsaw::ChainEnableSettings::TargetBase {
    public:
        via::GameObjectRef _TargetRef; // 0x20
    }; // Size: 0x50

    class TargetChildCharacter : public chainsaw::ChainEnableSettings::TargetBase {
    public:
        via::GameObjectRef _TargetRef; // 0x20
    }; // Size: 0x50

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        float elapsedSecond; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChainEnableSettings::Param* param; // 0x10
    }; // Size: 0x18

    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::ChainEnableSettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::ChainEnableSettings::Work_* _Works; // 0x58
}; // Size: 0x60
#pragma pack(pop)
