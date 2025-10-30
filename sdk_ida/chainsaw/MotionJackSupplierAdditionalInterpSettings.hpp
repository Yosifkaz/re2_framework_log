#pragma once
#include ".\OptionParamSettingsBase.hpp"
#include ".\OptionParam.hpp"
class chainsaw::InterpolationData;
class chainsaw::OptionSettings_1_chainsaw::MotionJackSupplierAdditionalInterpSettings::Param_;
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierAdditionalInterpSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        chainsaw::InterpolationData* Data; // 0x20
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::MotionJackSupplierAdditionalInterpSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
