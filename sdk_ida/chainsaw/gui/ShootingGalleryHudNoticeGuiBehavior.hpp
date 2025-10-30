#pragma once
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGalleryHudNoticeGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t _Type; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class NoticeType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoticeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_START; // 0x1e8
    System::String* STATE_START_COUNT_1; // 0x1f0
    System::String* STATE_START_COUNT_2; // 0x1f8
    System::String* STATE_START_COUNT_3; // 0x200
    System::String* STATE_GOAL; // 0x208
    System::String* STATE_AREA_CLEAR; // 0x210
    System::String* STATE_TIME_UP; // 0x218
    System::String* STATE_RELOAD_TIME; // 0x220
    System::String* STATE_BONUS_TIME; // 0x228
    System::String* STATE_DEFAULT; // 0x230
    int32_t _CurrStep_k__BackingField; // 0x238
    char pad_23c[0x4];
    chainsaw::gui::ShootingGalleryHudNoticeGuiBehavior::OpenParam* _OpenParam; // 0x240
    via::gui::Panel* _NoticePanel; // 0x248
    via::gui::Text* _CountDownText01; // 0x250
    via::gui::Text* _CountDownText02; // 0x258
    via::gui::Text* _CountDownText03; // 0x260
    bool _IsPlayNotice; // 0x268
    char pad_269[0x7];
}; // Size: 0x270
#pragma pack(pop)
