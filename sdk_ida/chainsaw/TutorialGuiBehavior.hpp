#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class chainsaw::gui::AppText;
#pragma pack(push, 1)
class chainsaw::TutorialGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t TutorialId; // 0x10
        char pad_14[0x4];
        System::Guid TitleMsgId; // 0x18
        char pad_38[0x8];
        via::vec3 OffsetPos; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class Step__ {
    }; // Size: 0x0

    class PlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t dispBG_UI; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1ec
    int32_t _LastTrgTutorialId_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::TutorialGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Panel* _TutorialPanel; // 0x200
    via::gui::Panel* _BackgroundPanel; // 0x208
    chainsaw::gui::AppText* _TitleText; // 0x210
    chainsaw::gui::AppText* _BodyText; // 0x218
    via::vec3 _DefaultPos; // 0x220
    char pad_23c[0x4];
}; // Size: 0x240
#pragma pack(pop)
