#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::Text;
class System::Action;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Texture;
class System::Collections::Generic::List_1_via::uvsequence::UVSequenceResourceHolder_;
#pragma pack(push, 1)
class chainsaw::BonusMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* OnCancel; // 0x10
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Menu__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Menu : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    via::gui::Panel* _ThumbnailPanel_k__BackingField; // 0x1f0
    via::gui::Texture* _ThumbnailTexture_k__BackingField; // 0x1f8
    via::gui::Text* _ThumbnailText_k__BackingField; // 0x200
    chainsaw::BonusMenuGuiBehavior::OpenParam* _OpenParam; // 0x208
    int32_t LastIndex; // 0x210
    char pad_214[0x4];
    via::gui::ScrollList* MenuSelectList; // 0x218
    System::Collections::Generic::List_1_via::uvsequence::UVSequenceResourceHolder_* _UVSequenceAssetList; // 0x220
    via::gui::Panel* _BlackBoard; // 0x228
}; // Size: 0x230
#pragma pack(pop)
