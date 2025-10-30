#pragma once
#include ".\RichTutorialWindowGuiStateBase.hpp"
#include ".\RichTutorialWindowGuiStateEnterParam.hpp"
#include ".\RichTutorialWindowGuiStateExitParam.hpp"
#pragma pack(push, 1)
class chainsaw::gui::RichTutorialWindowDummyState : public chainsaw::gui::RichTutorialWindowGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::RichTutorialWindowGuiStateEnterParam {
    }; // Size: 0x14

    class ExitParam : public chainsaw::gui::RichTutorialWindowGuiStateExitParam {
    }; // Size: 0x14

    int32_t _StateType_k__BackingField; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
