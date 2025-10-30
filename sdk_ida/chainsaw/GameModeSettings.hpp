#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\OptionParam.hpp"
class chainsaw::OptionSettings_1_chainsaw::GameModeSettings::Param_;
#pragma pack(push, 1)
class chainsaw::GameModeSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        int32_t GameMode; // 0x20
    }; // Size: 0x24

    class Param__ {
    }; // Size: 0x0

    class GameModeSet__ {
    }; // Size: 0x0

    class GameModeSet : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::GameModeSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
