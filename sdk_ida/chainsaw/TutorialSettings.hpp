#pragma once
#include ".\OptionParamSettingsBase.hpp"
#include ".\OptionParam.hpp"
class chainsaw::OptionSettings_1_chainsaw::TutorialSettings::Param_;
#pragma pack(push, 1)
class chainsaw::TutorialSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        int32_t _RenderTarget; // 0x20
        int32_t _TutorialID; // 0x24
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::TutorialSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
