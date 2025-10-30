#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
class System::Action_3_chainsaw::ItemCommandType_System::Int32_System::Int32_;
class via::gui::SelectItem;
class chainsaw::gui::commandmenu::ItemCommandNumGui;
class chainsaw::gui::commandmenu::CraftPreviewGui;
class System::Func_2_chainsaw::ItemCommandType_System::Boolean_;
class via::gui::Text;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::ItemCommandGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootPanelState__ {
    }; // Size: 0x0

    class SellGaugePanelState__ {
    }; // Size: 0x0

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SellGaugePanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CommandType_k__BackingField; // 0x10
    bool _Selectable_k__BackingField; // 0x14
    bool _Countable_k__BackingField; // 0x15
    char pad_16[0x2];
    int32_t _CurrSelectedCount_k__BackingField; // 0x18
    int32_t _CurrSelectableNumMax_k__BackingField; // 0x1c
    via::gui::SelectItem* _RootPanel; // 0x20
    via::gui::Panel* _SellGaugePanel; // 0x28
    chainsaw::gui::commandmenu::ItemCommandNumGui* _ItemCommandNumGui; // 0x30
    chainsaw::gui::commandmenu::CraftPreviewGui* _CraftPreviewGui; // 0x38
    via::gui::Text* _CommandText; // 0x40
    via::gui::Texture* _IconTexture; // 0x48
    via::gui::Panel* _NewIcon; // 0x50
    System::Action_3_chainsaw::ItemCommandType_System::Int32_System::Int32_* OnSelectedCountChanged; // 0x58
    System::Func_2_chainsaw::ItemCommandType_System::Boolean_* CheckNewIcon; // 0x60
}; // Size: 0x68
#pragma pack(pop)
