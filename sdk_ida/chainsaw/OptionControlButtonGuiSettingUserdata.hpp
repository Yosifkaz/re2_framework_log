#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::OptionControlButtonGuiSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class ButtonSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _HudId; // 0x10
        char pad_14[0x4];
        System::Guid _KeyText; // 0x18
        char pad_38[0x10];
    }; // Size: 0x48

    class ButtonSetting__ {
    }; // Size: 0x0

    class ControlTypeSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _ControlType; // 0x10
        char pad_14[0x4];
        chainsaw::OptionControlButtonGuiSettingUserdata::ButtonSetting__* _ButtonSettings; // 0x18
    }; // Size: 0x20

    class ControlTypeSetting__ {
    }; // Size: 0x0

    chainsaw::OptionControlButtonGuiSettingUserdata::ControlTypeSetting__* _TypeSettings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
