#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::RichTutorialListGuiBehavior;
class System::Action;
class chainsaw::RichTutorialDetailGuiBehavior;
class chainsaw::gui::RichTutorialWindowGuiStateBase;
class chainsaw::gui::GuiStateUpdateArgs;
#pragma pack(push, 1)
class chainsaw::RichTutorialWindowGuiControlBehavior : public chainsaw::AppBehaviorBase {
public:
    class GuiBehaviorHub : public chainsaw::AppObjectBase {
    public:
        class Step__ {
        }; // Size: 0x0

        class Step : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrStep_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::RichTutorialListGuiBehavior* _RichTutorialListGuiBehavior_k__BackingField; // 0x18
        chainsaw::RichTutorialDetailGuiBehavior* _RichTutorialDetailGuiBehavior_k__BackingField; // 0x20
    }; // Size: 0x28

    class OpenParam : public chainsaw::AppObjectBase {
    public:
        int32_t StartState; // 0x10
        int32_t SelectedID; // 0x14
        System::Action* OnClosed; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t TestSelectedID; // 0x50
    int32_t _CurrStep_k__BackingField; // 0x54
    chainsaw::RichTutorialWindowGuiControlBehavior::GuiBehaviorHub* _BehaviorHub_k__BackingField; // 0x58
    int32_t _LastDispRichTutorialID_k__BackingField; // 0x60
    char pad_64[0x4];
    chainsaw::gui::RichTutorialWindowGuiStateBase* _CurrState; // 0x68
    chainsaw::RichTutorialWindowGuiControlBehavior::OpenParam* _CurrOpenParam; // 0x70
    bool _IsForceClose; // 0x78
    char pad_79[0x7];
    chainsaw::gui::GuiStateUpdateArgs* _CurrUpdateArgs; // 0x80
}; // Size: 0x88
#pragma pack(pop)
