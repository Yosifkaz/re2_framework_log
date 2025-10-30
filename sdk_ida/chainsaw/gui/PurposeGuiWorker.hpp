#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::PurposeGuiItem;
class System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Text;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::PurposeGuiWorker : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* items; // 0x10
    }; // Size: 0x18

    class Phase__ {
    }; // Size: 0x0

    class RootPanelState__ {
    }; // Size: 0x0

    class ObjectivePanelState__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ObjectivePanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    float _RemainingDispTimeSec_k__BackingField; // 0x14
    via::gui::Panel* _RootPanel; // 0x18
    via::gui::Panel* _ObjectivePanel; // 0x20
    via::gui::ScrollList* _SubPurposeList; // 0x28
    via::gui::Text* _PurposeText; // 0x30
    via::gui::Panel* _MainPurposeObjective; // 0x38
    via::gui::Texture* _MainPurposeArrowTexture; // 0x40
    chainsaw::gui::PurposeGuiItem* _NextItem; // 0x48
    System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* _NextSubProgressItems; // 0x50
}; // Size: 0x58
#pragma pack(pop)
