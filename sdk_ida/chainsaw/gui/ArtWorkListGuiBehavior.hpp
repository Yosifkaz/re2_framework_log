#pragma once
#include "..\..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::ArtWorkSetting__;
class System::Action_1_chainsaw::BonusMenuGuiBehavior::Menu_;
class via::gui::ScrollGrid;
class System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkProgress_;
class chainsaw::gui::ArtWorkListGuiBehavior;
class via::gui::Panel;
class via::gui::Text;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::gui::ArtWorkListGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::BonusMenuGuiBehavior::Menu_* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::ArtWorkListGuiBehavior* __4__this; // 0x10
        int32_t artId; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::ArtWorkListGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::ArtWorkSetting__* _Settings; // 0x1f8
    System::Collections::Generic::Dictionary_2_chainsaw::ArtWorkId_chainsaw::ArtWorkProgress_* _CurrProgress; // 0x200
    int32_t _NextMenu; // 0x208
    char pad_20c[0x4];
    via::gui::ScrollGrid* _ScrollGrid; // 0x210
    via::gui::Panel* _CaptionPanel; // 0x218
    via::gui::Text* _Page; // 0x220
    via::gui::Text* _Caption; // 0x228
    via::gui::Texture* _ArtTexture; // 0x230
    int32_t _LoadArtWorkId; // 0x238
    int32_t _CurrentIndex; // 0x23c
    int32_t _ArtWorkNum; // 0x240
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x244
}; // Size: 0x25c
#pragma pack(pop)
