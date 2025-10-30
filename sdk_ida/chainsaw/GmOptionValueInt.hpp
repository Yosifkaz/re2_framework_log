#pragma once
#include ".\GmOption.hpp"
#include ".\OptionParamBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::GmOptionValueInt::Param_;
#pragma pack(push, 1)
class chainsaw::GmOptionValueInt : public chainsaw::GmOption {
public:
    class Param : public chainsaw::OptionParamBase {
    public:
        int32_t Value; // 0x14
    }; // Size: 0x18

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::GmOptionValueInt::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
