#pragma once
#include ".\ActionSignPartsBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::ActionSignGaugeParts : public chainsaw::ActionSignPartsBase {
public:
    class SizeLevel__ {
    }; // Size: 0x0

    class SizeLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_ENTER_COUNTER; // 0x20
    System::String* STATE_INCREASE_RECT; // 0x28
    System::String* STATE_INCREASE_CIRCLE; // 0x30
    via::gui::Text* HoldText; // 0x38
    via::gui::Panel* SizePanel; // 0x40
}; // Size: 0x48
#pragma pack(pop)
