#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
class System::Guid__;
class System::Action;
class chainsaw::option::AppLanguage__;
class via::gui::MaterialText;
class System::Action__;
class System::Action_2_System::Boolean_System::Int32_;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Text;
class System::Collections::Generic::List_1_chainsaw::InitLanguageSettingGuiBehavior::ItemBase_;
#pragma pack(push, 1)
class chainsaw::InitLanguageSettingGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class ItemBase : public chainsaw::AppObjectBase {
    public:
        via::gui::MaterialText* guideText; // 0x10
        bool _IsEnable_k__BackingField; // 0x18
        char pad_19[0x3];
        int32_t _OptionID_k__BackingField; // 0x1c
        System::Guid _CaptionMsgID_k__BackingField; // 0x20
        char pad_40[0x10];
    }; // Size: 0x50

    class ItemBase__ {
    }; // Size: 0x0

    class ItemSwitch : public chainsaw::InitLanguageSettingGuiBehavior::ItemBase {
    public:
        chainsaw::option::AppLanguage__* _MessageLangues_k__BackingField; // 0x50
        int32_t _SelectedIdx_k__BackingField; // 0x58
        char pad_5c[0x4];
        System::Action* OnDeselectAction; // 0x60
        int32_t MoveDir; // 0x68
        char pad_6c[0x4];
    }; // Size: 0x70

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t LastSelectedIndex; // 0x10
        char pad_14[0x4];
        System::Action_2_System::Boolean_System::Int32_* CallbackOnClosed; // 0x18
    }; // Size: 0x20

    chainsaw::InitLanguageSettingGuiBehavior::OpenParam* _OpenParam; // 0x1e8
    chainsaw::InitLanguageSettingGuiBehavior::CloseParam* _CloseParam; // 0x1f0
    via::gui::Panel* HeaderPanel; // 0x1f8
    via::gui::Text* HeaderText; // 0x200
    via::gui::ScrollList* MainList; // 0x208
    System::Collections::Generic::List_1_chainsaw::InitLanguageSettingGuiBehavior::ItemBase_* ItemList; // 0x210
    chainsaw::InitLanguageSettingGuiBehavior::ItemSwitch* ItemVoice; // 0x218
    chainsaw::InitLanguageSettingGuiBehavior::ItemSwitch* ItemText; // 0x220
    chainsaw::InitLanguageSettingGuiBehavior::ItemSwitch* ItemSubtitle; // 0x228
    chainsaw::InitLanguageSettingGuiBehavior::ItemSwitch* ItemSpeaker; // 0x230
    chainsaw::InitLanguageSettingGuiBehavior::ItemSwitch* ItemDisplayFrameRate; // 0x238
    chainsaw::InitLanguageSettingGuiBehavior::ItemSwitch* ItemButtonIconType; // 0x240
    int32_t LastSelectedIndex; // 0x248
    bool IsFirst; // 0x24c
    bool IsDecide; // 0x24d
    char pad_24e[0x2];
}; // Size: 0x250
#pragma pack(pop)
