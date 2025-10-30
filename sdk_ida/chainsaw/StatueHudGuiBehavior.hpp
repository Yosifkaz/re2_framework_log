#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Text;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::StatueHudGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t CurrentNum; // 0x10
        int32_t MaxNum; // 0x14
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class CountPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CountPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::StatueHudGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* _Main; // 0x1f8
    via::gui::Panel* _Panel; // 0x200
    via::gui::Text* _Text; // 0x208
    int32_t _CurrentCount; // 0x210
    int32_t _MaxCount; // 0x214
    float _Timer; // 0x218
    float _VisibleTime; // 0x21c
}; // Size: 0x220
#pragma pack(pop)
