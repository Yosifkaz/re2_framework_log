#pragma once
#include "..\via\vec3.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::gui::Text;
class System::Action;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::CoopActionIconBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::GameObject* Owner; // 0x10
        char pad_18[0x8];
        via::vec3 WorldPos; // 0x20
        char pad_3c[0x4];
        System::Action* CallbackOnClosed; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class CloseParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class IconPanelState__ {
    }; // Size: 0x0

    class TextPanelState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IconPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TextPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e8[0x8];
    via::vec3 DisplayOffset; // 0x1f0
    char pad_20c[0x4];
    int32_t _ID_k__BackingField; // 0x210
    int32_t _CurrIconType_k__BackingField; // 0x214
    int32_t _CurrOptionType_k__BackingField; // 0x218
    int32_t _PrevIconType_k__BackingField; // 0x21c
    int32_t _PrevOptionType_k__BackingField; // 0x220
    char pad_224[0x4];
    chainsaw::CoopActionIconBehavior::OpenParam* _OpenParam; // 0x228
    via::gui::Panel* IconPanel; // 0x230
    via::gui::Panel* TextPanel; // 0x238
    via::gui::Text* StatusText; // 0x240
    int32_t TargetCameraRole; // 0x248
    char pad_24c[0x4];
    System::Action* CallbackOnClosed; // 0x250
    char pad_258[0x8];
}; // Size: 0x260
#pragma pack(pop)
