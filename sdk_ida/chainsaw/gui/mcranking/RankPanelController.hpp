#pragma once
#include "..\AppGuiObjectBase.hpp"
class System::Action;
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::mcranking::RankPanelController : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RankLayout; // 0x10
    via::gui::Text* _UserNameText; // 0x18
    System::Action* _OnTransitLeftFinished; // 0x20
    System::Action* _OnTransitRightFinished; // 0x28
}; // Size: 0x30
#pragma pack(pop)
