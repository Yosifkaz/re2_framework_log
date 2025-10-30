#pragma once
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "gui\mainmenu\PanelBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Action_1_via::gui::ScrollList_;
class via::gui::Texture;
class chainsaw::Cp1021CharacterSelectSettingsUserData;
class via::gui::Text;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Action_2_via::gui::SelectionChangedEventArgs_via::gui::ScrollList_;
class System::Action_1_chainsaw::Cp1021CharacterSelectMenuActionType_;
class chainsaw::Cp1021CharacterSelectGuiBehavior;
class chainsaw::Cp1021MainMenuBGGuiBehavior;
class chainsaw::gui::mainmenu::Cp1021AcController_CharacterSelect;
class System::Collections::Generic::List_1_chainsaw::Cp1021CharacterSelectMenuActionType_;
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::Cp1021CharacterSelectGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class PanelThumbList : public chainsaw::gui::mainmenu::PanelBase {
    public:
        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            System::Action_1_via::gui::ScrollList_* updateSelectCharacterList; // 0x10
            chainsaw::Cp1021CharacterSelectGuiBehavior::PanelThumbList* __4__this; // 0x18
            System::Action_2_via::gui::SelectionChangedEventArgs_via::gui::ScrollList_* onSelectionChanged; // 0x20
        }; // Size: 0x28

        via::gui::ScrollList* _SlCharacter; // 0x18
    }; // Size: 0x20

    class PanelPerks : public chainsaw::gui::mainmenu::PanelBase {
    public:
        via::gui::Text* _TextCharacter; // 0x18
        via::gui::Text* _TextPerksHeader; // 0x20
        via::gui::Text* _TextPerks; // 0x28
    }; // Size: 0x30

    class PanelImage : public chainsaw::gui::mainmenu::PanelBase {
    public:
        class PanelImageColor : public chainsaw::gui::mainmenu::PanelBase {
        public:
            via::gui::Texture* _TextureImage; // 0x18
        }; // Size: 0x20

        chainsaw::Cp1021CharacterSelectGuiBehavior::PanelImage::PanelImageColor* _PanelImageColor1; // 0x18
        chainsaw::Cp1021CharacterSelectGuiBehavior::PanelImage::PanelImageColor* _PanelImageColor2; // 0x20
        int32_t _StateStageIndex; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class PanelCharacterSub : public chainsaw::gui::mainmenu::PanelBase {
    public:
        bool _IsOpen_k__BackingField; // 0x18
        char pad_19[0x7];
        via::gui::Panel* _PanelArrowDownSelect; // 0x20
        via::gui::Panel* _PanelArrowDownSelectArrow; // 0x28
        via::gui::Panel* _PanelNew; // 0x30
        via::gui::Texture* _TextureImage; // 0x38
    }; // Size: 0x40

    class PanelCharacterSub__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::Cp1021CharacterSelectMenuActionType_* OnDecided; // 0x10
        int32_t Stage; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        int32_t chara; // 0x10
        char pad_14[0x4];
        via::gui::Panel* panelThumb; // 0x18
        via::gui::Texture* texture; // 0x20
        via::gui::Texture* focusTexture; // 0x28
        via::gui::Texture* textureLock; // 0x30
        chainsaw::Cp1021CharacterSelectGuiBehavior* __4__this; // 0x38
    }; // Size: 0x40

    class __c__DisplayClass53_0 {
    public:
        char pad_0[0x10];
        int32_t state; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021CharacterSelectGuiBehavior* __4__this; // 0x18
        bool bUnlock; // 0x20
    }; // Size: 0x21

    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        via::gui::Panel* panelArrow; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        chainsaw::Cp1021CharacterSelectGuiBehavior* __4__this; // 0x10
        int32_t subType; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class SubCharaType__ {
    }; // Size: 0x0

    class PanelImagePlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelImagePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SubCharaType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::mainmenu::Cp1021AcController_CharacterSelect* _AcCtrl_k__BackingField; // 0x1f0
    int32_t _RequestedCharacter_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::Cp1021CharacterSelectSettingsUserData* _UserData; // 0x200
    System::Guid _UnknownNameMessageId; // 0x208
    chainsaw::Cp1021CharacterSelectGuiBehavior::OpenParam* _OpenParam; // 0x228
    via::gui::Panel* _PanelRoot; // 0x230
    via::gui::Panel* _PanelLoading; // 0x238
    chainsaw::Cp1021CharacterSelectGuiBehavior::PanelThumbList* _PanelThumbList; // 0x240
    chainsaw::Cp1021CharacterSelectGuiBehavior::PanelPerks* _PanelPerks; // 0x248
    chainsaw::Cp1021CharacterSelectGuiBehavior::PanelImage* _PanelImage; // 0x250
    chainsaw::Cp1021CharacterSelectGuiBehavior::PanelCharacterSub__* _PanelCharaSub; // 0x258
    System::Collections::Generic::List_1_chainsaw::Cp1021CharacterSelectMenuActionType_* _CharacterLoadList; // 0x260
    System::Collections::Generic::List_1_chainsaw::Cp1021CharacterSelectMenuActionType_* _CharacterItemList; // 0x268
    bool _bLoadFirstCharaTexter; // 0x270
    char pad_271[0x7];
    chainsaw::Cp1021MainMenuBGGuiBehavior* _BgBehavior; // 0x278
    via::render::TextureResourceHolder* _OldCharaHolder; // 0x280
    bool _bOldCharaUnlock; // 0x288
    char pad_289[0x3];
    int32_t _SelectedSubCharacter; // 0x28c
    bool _bDecided; // 0x290
    char pad_291[0x7];
}; // Size: 0x298
#pragma pack(pop)
