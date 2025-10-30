#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Panel;
class chainsaw::gui::CustomGaugeGui;
class via::gui::Text;
class via::gui::SelectItem;
class via::gui::MaterialText;
class chainsaw::gui::shop::ItemPriceGui;
class via::gui::Texture;
class chainsaw::gui::shop::SalePriceGui;
#pragma pack(push, 1)
class chainsaw::gui::shop::CustomParamGui : public chainsaw::AppObjectBase {
public:
    class SelectorGuiBase : public chainsaw::AppObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CustomCategory_k__BackingField; // 0x10
        int32_t _InitialLevel_k__BackingField; // 0x14
        int32_t _CurrLevel_k__BackingField; // 0x18
        int32_t _CurrVirtualLevel_k__BackingField; // 0x1c
        int32_t _CurrUnlockMaxLevel_k__BackingField; // 0x20
        int32_t _CurrMaxLevel_k__BackingField; // 0x24
        via::gui::Panel* _RootPanel; // 0x28
        chainsaw::gui::CustomGaugeGui* _CustomGaugeGui; // 0x30
    }; // Size: 0x38

    class SelectorParamGui : public chainsaw::gui::shop::CustomParamGui::SelectorGuiBase {
    public:
        via::gui::MaterialText* _CurrLevelText; // 0x38
        via::gui::MaterialText* _NextLevelText; // 0x40
        via::gui::MaterialText* _CurrPowerText; // 0x48
        via::gui::MaterialText* _NextPowerText; // 0x50
        via::gui::MaterialText* _MaxLevelText; // 0x58
        via::gui::MaterialText* _MaxPowerText; // 0x60
        via::gui::Panel* _ArrowPanel; // 0x68
    }; // Size: 0x70

    class MaxTextGui : public chainsaw::AppObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _Text; // 0x18
    }; // Size: 0x20

    class TicketGui : public chainsaw::AppObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _Text; // 0x18
    }; // Size: 0x20

    bool _IsOtherParamMaxCustomized_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _CurrCost_k__BackingField; // 0x14
    bool _HasCost_k__BackingField; // 0x18
    char pad_19[0x3];
    int32_t _CurrTicket00Count_k__BackingField; // 0x1c
    int32_t _CurrTicket01Count_k__BackingField; // 0x20
    bool _IsRepairable_k__BackingField; // 0x24
    char pad_25[0x3];
    int32_t _CustomCategory_k__BackingField; // 0x28
    bool _IsNewMark_k__BackingField; // 0x2c
    char pad_2d[0x3];
    int32_t _LimitBreakCustomPattern_k__BackingField; // 0x30
    char pad_34[0x4];
    via::gui::SelectItem* _SelectItem; // 0x38
    via::gui::Panel* _CursorPanel; // 0x40
    via::gui::Panel* _DecideGaugePanel; // 0x48
    via::gui::Panel* _NewMarkPanel; // 0x50
    via::gui::Panel* _LockPanel; // 0x58
    via::gui::Text* _NameText; // 0x60
    via::gui::Text* _CaptionText; // 0x68
    via::gui::Texture* _IconTex; // 0x70
    chainsaw::gui::shop::CustomParamGui::SelectorParamGui* _SelectorParamGui; // 0x78
    chainsaw::gui::shop::ItemPriceGui* _ItemPriceGui; // 0x80
    chainsaw::gui::shop::SalePriceGui* _SalePriceGui; // 0x88
    chainsaw::gui::shop::CustomParamGui::MaxTextGui* _MaxTextGui; // 0x90
    chainsaw::gui::shop::CustomParamGui::TicketGui* _TicketGui; // 0x98
    via::gui::Panel* _UnnecessaryPanel; // 0xa0
    via::gui::Panel* _MaxPanel; // 0xa8
    via::gui::Panel* _ExclusivePanel; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
