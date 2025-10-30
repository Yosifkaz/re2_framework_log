#pragma once
#include "..\via\vec3.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::OptionSettings_1_chainsaw::DeadBodyRemoveSettings::Param_;
class chainsaw::DeadBodyRemoveSettings;
class System::Collections::Generic::List_1_chainsaw::DeadBodyRemoveSettings::Work_;
#pragma pack(push, 1)
class chainsaw::DeadBodyRemoveSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t Action; // 0x20
        int32_t PosType; // 0x24
        float Radius; // 0x28
        float Time; // 0x2c
        via::vec3 Position; // 0x30
        char pad_4c[0x4];
    }; // Size: 0x50

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::DeadBodyRemoveSettings::Param* Param; // 0x10
        bool RequestedFinish; // 0x18
        char pad_19[0x3];
        float Count; // 0x1c
    }; // Size: 0x20

    class Work__ {
    }; // Size: 0x0

    class ActionType__ {
    }; // Size: 0x0

    class PositionType__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::DeadBodyRemoveSettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::DeadBodyRemoveSettings::Work_* _Wks; // 0x58
}; // Size: 0x60
#pragma pack(pop)
