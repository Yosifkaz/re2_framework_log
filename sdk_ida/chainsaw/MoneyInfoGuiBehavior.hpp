#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "gui\AppGuiObjectBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MoneyInfoGui;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::MoneyInfoGuiBehavior::RequestParam_;
#pragma pack(push, 1)
class chainsaw::MoneyInfoGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class RequestParam : public chainsaw::gui::AppGuiObjectBase {
    public:
        int32_t CurrentValue; // 0x10
        int32_t PrevValue; // 0x14
    }; // Size: 0x18

    class RequestParam__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t Mode; // 0x10
        int32_t AddValue; // 0x14
        int32_t CurrentValue; // 0x18
        int32_t PrevValue; // 0x1c
    }; // Size: 0x20

    class Step__ {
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

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::MoneyInfoGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::MoneyInfoGui* _MoneyInfoGui; // 0x1f8
    via::gui::Panel* _SpinelPanel; // 0x200
    float _Timer; // 0x208
    float _DlsplayTime; // 0x20c
    bool _IsOpened; // 0x210
    char pad_211[0x7];
    System::Collections::Generic::List_1_chainsaw::MoneyInfoGuiBehavior::RequestParam_* RequestList; // 0x218
}; // Size: 0x220
#pragma pack(pop)
