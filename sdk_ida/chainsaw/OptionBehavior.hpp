#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include ".\GuiCloseParamBase.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::OptionMenuItemSlider;
class chainsaw::OptionMenuFlowController;
class chainsaw::RENETScrollDialogFlow;
class System::Action_1_chainsaw::DialogDecidedResult_;
class chainsaw::OptionBehavior;
class System::Collections::Generic::Dictionary_2_chainsaw::OptionDescTextureID_via::render::TextureResourceHolde638430360266034814;
class System::Action;
class System::Action_1_chainsaw::option::OptionPreset::PresetType_;
class chainsaw::OptionMenuItemSwitch;
class System::Action_1_via::render::TextureResourceHolder_;
class System::Guid__;
class System::Action_2_System::Int32_chainsaw::OptionMenuItemSwitch_;
class chainsaw::OptionMenuItemSwitchOnDeselectCallback;
class via::gui::Panel;
class via::gui::ScrollList;
class chainsaw::SaveDataTransferringFlow;
class System::Action_1_System::Int32_;
class System::Action_1_System::Boolean_;
class chainsaw::OptionMenuItemSliderDecide;
class chainsaw::OptionMenuDetail;
class System::Action_2_System::Int32_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::AppLanguageSetData_;
class app::dev1lab::CommonGraphicsOptionDisplayMode;
class chainsaw::OptionScrollList;
class chainsaw::OptionMenuMainTabController;
class chainsaw::OptionMenuSubMenuController;
class System::Collections::Generic::Dictionary_2_chainsaw::OptionDescMovieID_System::Boolean_;
class chainsaw::OptionMenuPrevPositionData;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::GuiType_;
class System::Collections::Generic::Dictionary_2_System::Guid_System::Action_;
class chainsaw::PresetData;
class System::Collections::Generic::List_1_chainsaw::option::OptionID_;
#pragma pack(push, 1)
class chainsaw::OptionBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t OpenPlayerType; // 0x10
        char pad_14[0x4];
        System::Action* CallbackOnClose; // 0x18
        System::Action* CallbackOnClosed; // 0x20
    }; // Size: 0x28

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass160_0 {
    public:
        char pad_0[0x10];
        System::Guid__* GuideTexts; // 0x10
        System::Action_2_System::Int32_chainsaw::OptionMenuItemSwitch_* changeControlTypeAction; // 0x18
        chainsaw::OptionMenuItemSwitch* newAssignment; // 0x20
        chainsaw::OptionBehavior* __4__this; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass160_1 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* assist_level_speed; // 0x10
        chainsaw::OptionMenuItemSlider* assist_level_slider; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass161_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionBehavior* __4__this; // 0x10
        System::Action_1_chainsaw::option::OptionPreset::PresetType_* ChangePreset; // 0x18
        System::Action* __9__3; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass161_1 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior::__c__DisplayClass161_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass161_2 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior::__c__DisplayClass161_0* CS___8__locals2; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass162_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_cam_normal; // 0x10
        chainsaw::OptionMenuItemSlider* menu_cam_hold; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass162_1 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_cam_accel_normal; // 0x10
        chainsaw::OptionMenuItemSlider* menu_cam_accel_hold; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass162_2 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_pc_cam_move; // 0x10
        chainsaw::OptionMenuItemSlider* menu_pc_cam_hold; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass162_3 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_fov; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass166_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Int32_* apply; // 0x10
        System::Action_1_System::Int32_* changeHDR; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass166_1 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSliderDecide* brightnessSettingSlider; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass166_2 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSwitch* menu_disp_hud; // 0x10
        System::Action_1_System::Int32_* changeDisp; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass166_3 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior::__c__DisplayClass166_2* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass167_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSwitch* newRayTrace; // 0x10
        System::Action_2_System::Int32_System::Int32_* changeRayTrace; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass170_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_MasterVolume; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass170_1 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_voicevolume; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass170_2 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_bgmvolume; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass170_3 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_sevolume; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass170_4 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSlider* menu_uivolume; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass170_5 {
    public:
        char pad_0[0x10];
        float step; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass170_6 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSwitch* menu; // 0x10
        chainsaw::OptionBehavior::__c__DisplayClass170_5* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass170_7 {
    public:
        char pad_0[0x10];
        int32_t setValue; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior::__c__DisplayClass170_6* CS___8__locals2; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass171_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSwitch* menu_voicelang; // 0x10
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass171_1 {
    public:
        char pad_0[0x10];
        int32_t value; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior::__c__DisplayClass171_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass171_2 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::AppLanguageSetData_* textset_list; // 0x10
        chainsaw::OptionMenuItemSwitchOnDeselectCallback* menu_textlang; // 0x18
        chainsaw::OptionBehavior* __4__this; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass172_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionBehavior* __4__this; // 0x10
        int32_t idSendPlayData; // 0x18
        int32_t idSendCAPCOMID; // 0x1c
        System::Action_1_System::Boolean_* applyOptionData; // 0x20
        System::Action* __9__4; // 0x28
        System::Action* __9__5; // 0x30
        System::Action_1_chainsaw::DialogDecidedResult_* __9__2; // 0x38
        System::Action* __9__3; // 0x40
        System::Action_1_System::Boolean_* __9__11; // 0x48
        System::Action_1_chainsaw::DialogDecidedResult_* __9__10; // 0x50
        System::Action* __9__14; // 0x58
        System::Action_1_System::Boolean_* __9__19; // 0x60
        System::Action_1_chainsaw::DialogDecidedResult_* __9__18; // 0x68
        System::Action* __9__22; // 0x70
        System::Action* __9__23; // 0x78
    }; // Size: 0x80

    class __c__DisplayClass172_1 {
    public:
        char pad_0[0x10];
        System::Action* policyDecide; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass172_2 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Int32_* setOptionValue; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass172_3 {
    public:
        char pad_0[0x10];
        System::Action_1_chainsaw::DialogDecidedResult_* onDecide; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass172_4 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Int32_* setOptionValue; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass172_5 {
    public:
        char pad_0[0x10];
        System::Action_1_chainsaw::DialogDecidedResult_* onDecide; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass173_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionBehavior* __4__this; // 0x10
        int32_t RefreshRateListNum; // 0x18
        char pad_1c[0x4];
        app::dev1lab::CommonGraphicsOptionDisplayMode* dispMode; // 0x20
        int32_t RefreshRateListSelectedIndex; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass173_1 {
    public:
        char pad_0[0x10];
        chainsaw::OptionMenuItemSwitchOnDeselectCallback* item; // 0x10
        chainsaw::OptionBehavior::__c__DisplayClass173_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass173_2 {
    public:
        char pad_0[0x10];
        int32_t idx; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior::__c__DisplayClass173_0* CS___8__locals2; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass186_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionBehavior* __4__this; // 0x10
        int32_t backupIndex; // 0x18
        char pad_1c[0x4];
        chainsaw::OptionMenuItemSwitch* refreshRateItem; // 0x20
        int32_t indexToChange; // 0x28
        char pad_2c[0x4];
        System::Action* commonCanceled; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass187_0 {
    public:
        char pad_0[0x10];
        int32_t idx; // 0x10
        char pad_14[0x4];
        chainsaw::OptionBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass195_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionBehavior* __4__this; // 0x10
        int32_t texID; // 0x18
        bool appliable; // 0x1c
        char pad_1d[0x3];
        int32_t mainNext; // 0x20
        int32_t movID; // 0x24
    }; // Size: 0x28

    class __c__DisplayClass195_1 {
    public:
        char pad_0[0x10];
        System::Action_1_via::render::TextureResourceHolder_* onLoadTexture; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass195_2 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Boolean_* onLoadMovie; // 0x10
    }; // Size: 0x18

    class OptionFlow__ {
    }; // Size: 0x0

    class OptionFlow : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t WindowTimerThreshold; // 0x1e8
    int32_t MAX_SUBMENU_VIEW_ITEM; // 0x1ec
    chainsaw::OptionMenuFlowController* FlowControl; // 0x1f0
    via::gui::Panel* _OptionSwitchPanel_k__BackingField; // 0x1f8
    chainsaw::OptionMenuDetail* _DetailController_k__BackingField; // 0x200
    via::gui::ScrollList* _MainTabGuiList_k__BackingField; // 0x208
    chainsaw::OptionMenuMainTabController* _MainTabControl_k__BackingField; // 0x210
    chainsaw::OptionMenuSubMenuController* _SubMenuControl_k__BackingField; // 0x218
    chainsaw::OptionScrollList* _OptionScrollList_k__BackingField; // 0x220
    chainsaw::OptionBehavior::OpenParam* __OpenParam_k__BackingField; // 0x228
    chainsaw::OptionBehavior::CloseParam* __CloseParam_k__BackingField; // 0x230
    System::Collections::Generic::Dictionary_2_chainsaw::OptionDescTextureID_via::render::TextureResourceHolde638430360266034814* _TextureHolderTable_k__BackingField; // 0x238
    System::Collections::Generic::Dictionary_2_chainsaw::OptionDescMovieID_System::Boolean_* _MovieHolderTable_k__BackingField; // 0x240
    chainsaw::RENETScrollDialogFlow* _RENETDialogFlow_k__BackingField; // 0x248
    chainsaw::SaveDataTransferringFlow* _SaveDataTransferFlow_k__BackingField; // 0x250
    chainsaw::Timer* _WindowTimer_k__BackingField; // 0x258
    chainsaw::Timer* _TimeoutTimer_k__BackingField; // 0x260
    int32_t _CurrFlow; // 0x268
    char pad_26c[0x4];
    System::Collections::Generic::List_1_chainsaw::GuiType_* _CurrOpenGuiTypeList; // 0x270
    System::Collections::Generic::Dictionary_2_System::Guid_System::Action_* CallbackOnCancel; // 0x278
    int32_t PastSelectedIdx; // 0x280
    char pad_284[0x4];
    chainsaw::PresetData* PresetData; // 0x288
    System::Collections::Generic::List_1_chainsaw::option::OptionID_* ResetOptionIDList; // 0x290
    bool IsDirty; // 0x298
    bool IsChangeMoment; // 0x299
    char pad_29a[0x6];
    chainsaw::OptionMenuPrevPositionData* PrevPosData; // 0x2a0
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x2a8
    System::Guid _WarningMemoryMsgId; // 0x2c0
}; // Size: 0x2e0
#pragma pack(pop)
