#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include "..\System\Enum.hpp"
#include "gui\AppGuiObjectBase.hpp"
#include ".\GuiCloseParamBase.hpp"
class via::gui::Text;
class System::String;
class via::gui::Texture;
class chainsaw::gui::RichTutorialData;
class via::gui::Panel;
class System::Action_2_chainsaw::gui::RichTutorialID_chainsaw::gui::RichTutorialID_;
#pragma pack(push, 1)
class chainsaw::RichTutorialDetailGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        int32_t NextMode; // 0x10
    }; // Size: 0x14

    class ModeGuiBase : public chainsaw::gui::AppGuiObjectBase {
    public:
        System::String* STATE_FEED_PAGE; // 0x10
        System::String* STATE_BACK_PAGE; // 0x18
        via::gui::Panel* _RootPanel; // 0x20
        via::gui::Panel* _ImagePanel; // 0x28
        via::gui::Panel* _CursorLeftPanel; // 0x30
        via::gui::Panel* _CursorRightPanel; // 0x38
        via::gui::Text* _MoveText00; // 0x40
        via::gui::Text* _MoveText01; // 0x48
        via::gui::Texture* _TutorialTex; // 0x50
        via::gui::Panel* _MoveTextPanel; // 0x58
        via::gui::Panel* _MoveImagePanel; // 0x60
    }; // Size: 0x68

    class ListModeGui : public chainsaw::RichTutorialDetailGuiBehavior::ModeGuiBase {
    }; // Size: 0x68

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t StartMode; // 0x10
        int32_t SelectedID; // 0x14
    }; // Size: 0x18

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class DetailModeGui : public chainsaw::RichTutorialDetailGuiBehavior::ModeGuiBase {
    public:
        via::gui::Text* _TitleText; // 0x68
    }; // Size: 0x70

    class Step__ {
    }; // Size: 0x0

    class ImagePanelState__ {
    }; // Size: 0x0

    class ControlPanelState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ImagePanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ControlPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrGuiMode_k__BackingField; // 0x1ec
    int32_t _PrevSelectedRichTutorialID_k__BackingField; // 0x1f0
    int32_t _CurrSelectedRichTutorialID_k__BackingField; // 0x1f4
    int32_t _LastSelectedRichTutorialID_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::RichTutorialDetailGuiBehavior::OpenParam* _OpenParam; // 0x200
    chainsaw::RichTutorialDetailGuiBehavior::ApplyParam* _ApplyParam; // 0x208
    chainsaw::RichTutorialDetailGuiBehavior::ListModeGui* _ListModeGui; // 0x210
    System::String* _IdleStateName; // 0x218
    chainsaw::gui::RichTutorialData* _CurrTargetRichTutorialData; // 0x220
    System::Action_2_chainsaw::gui::RichTutorialID_chainsaw::gui::RichTutorialID_* OnSelectionChanged; // 0x228
}; // Size: 0x230
#pragma pack(pop)
