#pragma once
#include ".\OptionParamSettingsBase.hpp"
#include ".\PortrayalParam.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ItemID__;
class chainsaw::OptionSettings_1_chainsaw::ReduceInventoryItemSettings::Param_;
#pragma pack(push, 1)
class chainsaw::ReduceInventoryItemSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class ReduceType__ {
        }; // Size: 0x0

        class ReduceType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t ItemReduceType; // 0x20
        char pad_24[0x4];
        chainsaw::ItemID__* ItemIDList; // 0x28
        int32_t IgnoreItemID; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::ReduceInventoryItemSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
