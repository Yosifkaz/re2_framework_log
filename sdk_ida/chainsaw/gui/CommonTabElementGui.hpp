#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Texture;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::CommonTabElementGui : public chainsaw::AppObjectBase {
public:
    class RootStateType__ {
    }; // Size: 0x0

    class RootStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Texture* _FocusIconTex; // 0x18
    via::gui::Texture* _UnfocusIconTex; // 0x20
    via::gui::Text* _TabText; // 0x28
}; // Size: 0x30
#pragma pack(pop)
