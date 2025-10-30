#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::OptionSettings_1_chainsaw::MapSettings::Param_;
class chainsaw::MapEnterParam;
#pragma pack(push, 1)
class chainsaw::MapSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class ProcessType__ {
        }; // Size: 0x0

        class InventoryUserType__ {
        }; // Size: 0x0

        class ProcessType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class InventoryUserType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Process; // 0x20
        char pad_24[0x4];
        chainsaw::MapEnterParam* OpenParam; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::MapSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
