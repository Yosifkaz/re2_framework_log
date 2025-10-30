#pragma once
#include "..\System\Guid.hpp"
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
class System::Action;
class System::Action_1_chainsaw::Cp1021TitleMenuActionType_;
class chainsaw::Cp1021TitleGuiBehavior;
class via::gui::SelectItem;
class via::gui::Text;
class via::gui::ScrollList;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::Cp1021TitleGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class SelectItemSetting : public chainsaw::gui::AppGuiObjectBase {
    public:
        int32_t MenuType; // 0x10
        char pad_14[0x4];
        System::Guid MessageId; // 0x18
        char pad_38[0x10];
    }; // Size: 0x48

    class SelectItemSetting__ {
    }; // Size: 0x0

    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Action_1_chainsaw::Cp1021TitleMenuActionType_* OnDecided; // 0x10
        int32_t MoveType; // 0x18
        int32_t SelectType; // 0x1c
    }; // Size: 0x20

    class SelectItemContentGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        int32_t _ActionType_k__BackingField; // 0x10
        char pad_14[0x4];
        via::gui::SelectItem* SiRoot; // 0x18
        via::gui::Text* TextContent; // 0x20
    }; // Size: 0x28

    class SelectItemContentGui__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        int32_t MoveType; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        int32_t SelectedAction; // 0x10
        char pad_14[0x4];
        System::Action* onCanceled; // 0x18
        System::Action* nextState; // 0x20
        chainsaw::Cp1021TitleGuiBehavior* __4__this; // 0x28
    }; // Size: 0x30

    class PanelMainPlayState__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelMainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    chainsaw::Cp1021TitleGuiBehavior::SelectItemSetting__* _Settings; // 0x1f0
    System::Guid _DialogMessage; // 0x1f8
    chainsaw::Cp1021TitleGuiBehavior::OpenParam* _OpenParam; // 0x218
    via::gui::Panel* _Main; // 0x220
    via::gui::ScrollList* _SlContent; // 0x228
    chainsaw::Cp1021TitleGuiBehavior::SelectItemContentGui__* _SiContents; // 0x230
    bool _bDecided; // 0x238
    char pad_239[0x7];
}; // Size: 0x240
#pragma pack(pop)
