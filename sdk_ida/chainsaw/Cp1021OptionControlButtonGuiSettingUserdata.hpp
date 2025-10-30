#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class ButtonSe12290422933436538428;
#pragma pack(push, 1)
class chainsaw::Cp1021OptionControlButtonGuiSettingUserdata : public chainsaw::AppUserdataBase {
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

    class OverrideButtonSetting : public chainsaw::AppObjectBase {
    public:
        class ButtonValue : public via::clr::ManagedObject {
        public:
            int32_t _OptionValue; // 0x10
            char pad_14[0x4];
            chainsaw::Cp1021OptionControlButtonGuiSettingUserdata::ButtonSetting__* _ButtonSettings; // 0x18
        }; // Size: 0x20

        class ButtonValue__ {
        }; // Size: 0x0

        int32_t _OptionId; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021OptionControlButtonGuiSettingUserdata::OverrideButtonSetting::ButtonValue__* _ButtonValues; // 0x18
    }; // Size: 0x20

    class OverrideButtonSetting__ {
    }; // Size: 0x0

    class ControlTypeSetting : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass14_0 {
        public:
            char pad_0[0x10];
            int32_t id; // 0x10
            char pad_14[0x4];
            chainsaw::ArrayExtension::FindFunction_1_chainsaw::Cp1021OptionControlButtonGuiSettingUserdata::ButtonSe12290422933436538428* __9__1; // 0x18
        }; // Size: 0x20

        int32_t _ControlType; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021OptionControlButtonGuiSettingUserdata::ButtonSetting__* _ButtonSettings; // 0x18
        chainsaw::Cp1021OptionControlButtonGuiSettingUserdata::OverrideButtonSetting__* _OverrideButtonSettings; // 0x20
    }; // Size: 0x28

    class ControlTypeSetting__ {
    }; // Size: 0x0

    chainsaw::Cp1021OptionControlButtonGuiSettingUserdata::ControlTypeSetting__* _TypeSettings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
