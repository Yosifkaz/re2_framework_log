#pragma once
#include "..\..\System\Enum.hpp"
#include "..\AppObjectBase.hpp"
class via::gui::Panel;
class via::gui::Text;
class System::Action_1_chainsaw::gui::PurposeDefine::PurposeDisplayType_;
#pragma pack(push, 1)
class chainsaw::gui::CenterPurposeGuiWorker : public chainsaw::AppObjectBase {
public:
    class TextController : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* _Root; // 0x10
        via::gui::Text* _Text; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class PlayState__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    float _RemainingDispTimeSec_k__BackingField; // 0x14
    float _RemainingDelayTimeSec_k__BackingField; // 0x18
    char pad_1c[0x4];
    via::gui::Panel* _RootPanel; // 0x20
    via::gui::Panel* _BgPanel; // 0x28
    chainsaw::gui::CenterPurposeGuiWorker::TextController* MainController; // 0x30
    chainsaw::gui::CenterPurposeGuiWorker::TextController* SubController; // 0x38
    System::Action_1_chainsaw::gui::PurposeDefine::PurposeDisplayType_* CallbackOnEndFadeOut; // 0x40
}; // Size: 0x48
#pragma pack(pop)
