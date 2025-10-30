#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Text;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::CombineCaptionGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _TitleText; // 0x18
    via::gui::Text* _BodyText; // 0x20
}; // Size: 0x28
#pragma pack(pop)
