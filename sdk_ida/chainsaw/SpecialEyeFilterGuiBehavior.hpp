#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::BlurFilter;
class via::gui::Material;
#pragma pack(push, 1)
class chainsaw::SpecialEyeFilterGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        bool VignettingEnabled; // 0x10
    }; // Size: 0x11

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    bool _VignettingEnabled_k__BackingField; // 0x1ec
    char pad_1ed[0x3];
    chainsaw::SpecialEyeFilterGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* _Panel_c_screen; // 0x1f8
    via::gui::Material* _Material_mat_filter; // 0x200
    via::gui::BlurFilter* _BulerFilter_blur; // 0x208
}; // Size: 0x210
#pragma pack(pop)
