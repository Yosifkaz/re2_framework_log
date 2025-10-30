#pragma once
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class System::Action;
class System::Action_1_chainsaw::GachaMenuResult_;
class System::Action_3_System::Int32_chainsaw::ItemID_chainsaw::ItemID_;
class chainsaw::KeyItemInventoryController;
class chainsaw::gui::treasure::CursorAllGui;
class chainsaw::gui::KeyTreasureModeControlGui;
class chainsaw::gui::keyitem::KeyItemInventoryGui;
class chainsaw::gui::KeyTreasureInventoryItemIconControl;
class chainsaw::ItemID__;
#pragma pack(push, 1)
class chainsaw::ShootingGalleryGachaMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class SelectTokenGui01 : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Panel* _Token01Panel; // 0x18
        via::gui::Panel* _Token02Panel; // 0x20
        via::gui::Panel* _Token03Panel; // 0x28
    }; // Size: 0x30

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::GachaMenuResult_* CallbackOnClosed; // 0x10
        System::Action* CallbackOnSelectReset; // 0x18
        System::Action_3_System::Int32_chainsaw::ItemID_chainsaw::ItemID_* CallbackOnSelectToken; // 0x20
    }; // Size: 0x28

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::KeyItemInventoryController* __KeyItemInventoryController_k__BackingField; // 0x1f0
    chainsaw::ShootingGalleryGachaMenuGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    chainsaw::gui::KeyTreasureModeControlGui* _ModeControlGui; // 0x200
    chainsaw::gui::keyitem::KeyItemInventoryGui* _KeyItemInventoryGui; // 0x208
    chainsaw::gui::treasure::CursorAllGui* _CursorAllGui; // 0x210
    chainsaw::gui::KeyTreasureInventoryItemIconControl* _ItemIconControl; // 0x218
    chainsaw::ShootingGalleryGachaMenuGuiBehavior::SelectTokenGui01* _SelectTokenGui01; // 0x220
    float _DeltaTime; // 0x228
    char pad_22c[0x4];
    chainsaw::ItemID__* _SelectTokens; // 0x230
    int32_t _SelectTokenIndex; // 0x238
    int32_t _GachaResult; // 0x23c
}; // Size: 0x240
#pragma pack(pop)
