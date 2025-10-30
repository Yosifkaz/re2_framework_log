#pragma once
#include "..\..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
class System::Action_1_chainsaw::BonusMenuGuiBehavior::Menu_;
class System::Collections::Generic::List_1_chainsaw::gui::ExShopGridItemGui_;
class System::Collections::Generic::List_1_chainsaw::ExContentsShopUserData::InfoData_;
class System::Collections::Generic::List_1_chainsaw::ExShopCategory_;
class via::gui::Panel;
class via::gui::ScrollList;
class via::gui::Text;
class via::gui::ScrollGrid;
class via::uvsequence::UVSequenceResourceHolder;
#pragma pack(push, 1)
class chainsaw::gui::ExContentsShopGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::BonusMenuGuiBehavior::Menu_* CallbackOnClosed; // 0x10
        int32_t startTab; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::ExContentsShopGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    System::Collections::Generic::List_1_chainsaw::ExShopCategory_* CurrentCategoryTabList; // 0x1f8
    System::Collections::Generic::List_1_chainsaw::ExContentsShopUserData::InfoData_* CurrentExShopList; // 0x200
    System::Collections::Generic::List_1_chainsaw::gui::ExShopGridItemGui_* CurrentGridList; // 0x208
    System::Collections::Generic::List_1_chainsaw::gui::ExShopGridItemGui_* _DisableGridItemList; // 0x210
    int32_t CurrentListIndex; // 0x218
    float CurrHoldRate; // 0x21c
    bool isHoldItem; // 0x220
    bool _IsOpenCall; // 0x221
    bool _IsTabCall; // 0x222
    char pad_223[0x5];
    via::gui::Panel* _TabPanel; // 0x228
    via::gui::ScrollList* _TabSelectList; // 0x230
    via::gui::Panel* _NamePanel; // 0x238
    via::gui::Text* _CategoryText; // 0x240
    via::gui::Text* _NameText; // 0x248
    via::gui::Text* _DetailText; // 0x250
    via::gui::Panel* _ExPointPanel; // 0x258
    via::gui::Text* _ExPointText; // 0x260
    via::gui::Panel* _ListPanel; // 0x268
    via::gui::ScrollGrid* _CurrentScrollGrid; // 0x270
    via::gui::Text* _PurchasedNum; // 0x278
    bool IsUpdateToSave; // 0x280
    char pad_281[0x3];
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x284
    char pad_29c[0x4];
    via::uvsequence::UVSequenceResourceHolder* _CP11Texture; // 0x2a0
}; // Size: 0x2a8
#pragma pack(pop)
