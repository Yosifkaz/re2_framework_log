#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Func_1_System::Boolean_;
class via::gui::Panel;
class System::Action;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::LoadingSynopsisGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Func_1_System::Boolean_* IsCompletedLoading; // 0x10
        System::Action* CallbackOnOpened; // 0x18
        System::Action* CallbackOnCompleted; // 0x20
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::LoadingSynopsisGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* _LoadingPanel; // 0x1f8
    via::gui::Panel* _GaugePanel; // 0x200
    via::gui::Text* _RateNumText; // 0x208
    via::gui::Panel* _ButtonPanel; // 0x210
}; // Size: 0x218
#pragma pack(pop)
