#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::OptionSettings_1_chainsaw::InventorySettings::Param_;
class chainsaw::InventorySettings;
#pragma pack(push, 1)
class chainsaw::InventorySettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class __c {
        }; // Size: 0x0

        class ProcessType__ {
        }; // Size: 0x0

        class ProcessType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Process; // 0x20
        int32_t Player; // 0x24
        int32_t AddItem; // 0x28
        int32_t AddCount; // 0x2c
        int32_t AddBullet; // 0x30
        int32_t AddBulletCount; // 0x34
        chainsaw::InventorySettings* _Setting; // 0x38
    }; // Size: 0x40

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::InventorySettings::Param_* _Params; // 0x50
    bool _NeedOpen; // 0x58
    bool _RequestedOpen; // 0x59
    char pad_5a[0x6];
}; // Size: 0x60
#pragma pack(pop)
