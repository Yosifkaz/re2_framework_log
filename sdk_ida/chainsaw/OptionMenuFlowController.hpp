#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class via::gui::Panel;
class System::Action;
#pragma pack(push, 1)
class chainsaw::OptionMenuFlowController : public chainsaw::AppObjectBase {
public:
    System::String* STATE_TO_LEFT; // 0x10
    System::String* STATE_TO_RIGHT; // 0x18
    via::gui::Panel* _SwitchPanel_k__BackingField; // 0x20
    System::Action* onTransitLeftFinished; // 0x28
    System::Action* onTransitRightFinished; // 0x30
}; // Size: 0x38
#pragma pack(pop)
