#pragma once
#include ".\Cp1021GuiOpenParam.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Action;
class via::gui::Panel;
class via::gui::Panel__;
#pragma pack(push, 1)
class chainsaw::Cp1021GameClearGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Action* onEnd; // 0x10
        int32_t PlayState; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class AnnounceTypePlayState__ {
    }; // Size: 0x0

    class AnnouncePlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AnnounceTypePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AnnouncePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    float WaitTime; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::Cp1021GameClearGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Panel* _Main; // 0x200
    via::gui::Panel* _PanelAnnounceType; // 0x208
    via::gui::Panel__* _PanelAnnounce; // 0x210
    bool _bAnnounceDefaultEnd; // 0x218
    char pad_219[0x3];
    float _AnnounceWaitTimer; // 0x21c
}; // Size: 0x220
#pragma pack(pop)
