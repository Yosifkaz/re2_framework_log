#pragma once
#include ".\Cp1021GuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::Panel;
class System::Action;
#pragma pack(push, 1)
class chainsaw::Cp1021GameStartGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Action* onEnd; // 0x10
        int32_t PlayState; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class AnnouncePlayState__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AnnouncePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    chainsaw::Cp1021GameStartGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* _Main; // 0x1f8
    via::gui::Panel* _PanelAnnounce; // 0x200
}; // Size: 0x208
#pragma pack(pop)
