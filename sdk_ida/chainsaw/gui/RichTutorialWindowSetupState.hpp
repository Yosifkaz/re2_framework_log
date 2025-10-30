#pragma once
#include ".\RichTutorialWindowGuiStateBase.hpp"
#include ".\RichTutorialWindowGuiStateExitParam.hpp"
#include ".\RichTutorialWindowGuiStateEnterParam.hpp"
#pragma pack(push, 1)
class chainsaw::gui::RichTutorialWindowSetupState : public chainsaw::gui::RichTutorialWindowGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::RichTutorialWindowGuiStateEnterParam {
    public:
        int32_t StartState; // 0x14
        int32_t SelectedID; // 0x18
        int32_t SelectedIndex; // 0x1c
        int32_t CursorIndex; // 0x20
        char pad_24[0x4];
        chainsaw::gui::RichTutorialWindowGuiStateEnterParam* StartStateEnterParam; // 0x28
    }; // Size: 0x30

    class ExitParam : public chainsaw::gui::RichTutorialWindowGuiStateExitParam {
    }; // Size: 0x14

    int32_t _StateType_k__BackingField; // 0x18
    int32_t _InitialSelectedID_k__BackingField; // 0x1c
    int32_t _InitialSelectedIndex_k__BackingField; // 0x20
    int32_t _InitialCursorIndex_k__BackingField; // 0x24
}; // Size: 0x28
#pragma pack(pop)
