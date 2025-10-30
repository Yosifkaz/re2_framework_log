#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::OptionSettings_1_chainsaw::RealTimeTimelineSettings::Param_;
#pragma pack(push, 1)
class chainsaw::RealTimeTimelineSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class RequestType__ {
        }; // Size: 0x0

        class RequestType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t ID; // 0x20
        int32_t Request; // 0x24
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::RealTimeTimelineSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
