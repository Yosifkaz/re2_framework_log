#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::ScrollList;
class via::gui::Panel;
class chainsaw::PhotoModeGuiBehavior;
class CategoryUnit;
class via::gui::Text;
class via::gui::ScrollGrid;
class via::gui::Texture;
class System::Action;
class chainsaw::PhotoModeUserData;
class System::Collections::Generic::List_1_via::gui::Panel_;
class share::PrefabInstantiateResults;
class System::Collections::Generic::List_1_chainsaw::PhotoModeGuiBehavior::Unit_;
class chainsaw::StyleTransferBehavior;
class via::Prefab;
class chainsaw::GuiPrefabController;
#pragma pack(push, 1)
class chainsaw::PhotoModeGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Unit : public chainsaw::AppBehaviorBase {
    public:
        chainsaw::PhotoModeGuiBehavior* _Owner_k__BackingField; // 0x50
        chainsaw::PhotoModeUserData::CategoryUnit* _CategoryUnit_k__BackingField; // 0x58
        via::gui::Text* _GuideText_k__BackingField; // 0x60
        via::gui::ScrollList* _ScrollItemList_k__BackingField; // 0x68
        via::gui::ScrollGrid* _ScrollItemGrid_k__BackingField; // 0x70
        via::gui::Text* _NameText_k__BackingField; // 0x78
        int32_t _LastIndex_k__BackingField; // 0x80
        bool _IsShowHUD_k__BackingField; // 0x84
        char pad_85[0x3];
        int32_t GridItemLimitNum; // 0x88
        int32_t GridPrevSelectedIndex; // 0x8c
        int32_t dirGridInput; // 0x90
        int32_t _TabIndex_k__BackingField; // 0x94
    }; // Size: 0x98

    class Unit__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t StartType; // 0x10
        char pad_14[0x4];
        System::Action* CallbackOnClosed; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass169_0 {
    public:
        char pad_0[0x10];
        share::PrefabInstantiateResults* instantiateResult; // 0x10
        chainsaw::PhotoModeGuiBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass190_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        char pad_14[0x4];
        chainsaw::PhotoModeGuiBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class SelectDir__ {
    }; // Size: 0x0

    class DrawContentsType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SelectDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DrawContentsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    System::Collections::Generic::List_1_chainsaw::PhotoModeGuiBehavior::Unit_* PageList; // 0x1f0
    int32_t _LastIndex_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::PhotoModeUserData* _PhotoModeData_k__BackingField; // 0x200
    int32_t CurrentSettingCategory; // 0x208
    int32_t CurrentSettingParam; // 0x20c
    bool _IsShowMenu_k__BackingField; // 0x210
    bool _IsShowGuide_k__BackingField; // 0x211
    char pad_212[0x2];
    int32_t _DialogDecidedResult_k__BackingField; // 0x214
    int32_t _OldLoadPhotoFrame_k__BackingField; // 0x218
    bool _IsParamChange_k__BackingField; // 0x21c
    char pad_21d[0x3];
    via::gui::Panel* _LayoutPanel_k__BackingField; // 0x220
    via::gui::Panel* _SubPanel_k__BackingField; // 0x228
    via::gui::Panel* _ControlGuidePanel_k__BackingField; // 0x230
    via::gui::Panel* _SelectionPanel_k__BackingField; // 0x238
    via::gui::Text* _SubGuideText_k__BackingField; // 0x240
    via::gui::Panel* _CopyrightPanel_k__BackingField; // 0x248
    via::gui::Panel* _CopyrightLayoutPanel_k__BackingField; // 0x250
    via::gui::Panel* _TabPanel_k__BackingField; // 0x258
    via::gui::Panel* _Sub2Panel_k__BackingField; // 0x260
    via::gui::Panel* _LogoPanel_k__BackingField; // 0x268
    via::gui::Panel* _LogoSKUPanel_k__BackingField; // 0x270
    via::gui::Panel* _PhotoFramePanel_k__BackingField; // 0x278
    via::gui::Texture* _PhotoFrameTexture00_k__BackingField; // 0x280
    via::gui::Texture* _PhotoFrameTexture01_k__BackingField; // 0x288
    via::gui::Texture* _PhotoFrameTexture02_k__BackingField; // 0x290
    via::gui::Texture* _PhotoFrameTexture03_k__BackingField; // 0x298
    chainsaw::PhotoModeGuiBehavior::OpenParam* _OpenParam; // 0x2a0
    System::Collections::Generic::List_1_via::gui::Panel_* TabList; // 0x2a8
    chainsaw::StyleTransferBehavior* _StyleTransfer; // 0x2b0
    via::Prefab* _Prefab; // 0x2b8
    chainsaw::GuiPrefabController* _PrefabController; // 0x2c0
}; // Size: 0x2c8
#pragma pack(pop)
