#pragma once
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::DevelopEventTextureSettings::Param_;
#pragma pack(push, 1)
class chainsaw::DevelopEventTextureSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        int32_t EventID; // 0x20
    }; // Size: 0x24

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::DevelopEventTextureSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
