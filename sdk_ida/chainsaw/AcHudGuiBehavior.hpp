#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::TreasureInventoryController;
class chainsaw::MoneyInfoGui;
class via::gui::Panel;
class via::gui::Text;
class chainsaw::gui::CommonCaptionGui;
class chainsaw::SpinelInfoGui;
class chainsaw::TicketInfoGui;
class via::gui::HitArea;
#pragma pack(push, 1)
class chainsaw::AcHudGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t Mode; // 0x10
        char pad_14[0x4];
        chainsaw::TreasureInventoryController* TreasureInventoryController; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class RootState__ {
    }; // Size: 0x0

    class ModeState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrMode_k__BackingField; // 0x1ec
    chainsaw::AcHudGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* _ModePanel; // 0x1f8
    chainsaw::gui::CommonCaptionGui* _CaptionGui; // 0x200
    via::gui::Panel* _SpinelPanel; // 0x208
    via::gui::Text* _SpinelText; // 0x210
    chainsaw::MoneyInfoGui* _MoneyInfoGui; // 0x218
    chainsaw::SpinelInfoGui* _SpinelInfoGui; // 0x220
    chainsaw::TicketInfoGui* _Ticket00InfoGui; // 0x228
    chainsaw::TicketInfoGui* _Ticket01InfoGui; // 0x230
    via::gui::HitArea* _MainPanelHitArea; // 0x238
    via::gui::Panel* _MoneyPanel; // 0x240
}; // Size: 0x248
#pragma pack(pop)
