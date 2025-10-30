#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Texture;
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::ItemCommandNumGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootPanelState__ {
    }; // Size: 0x0

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Text* _NumText; // 0x18
    via::gui::Texture* _CursorLeftTex; // 0x20
    via::gui::Texture* _CursorRightTex; // 0x28
    bool _CursorLeftVisible; // 0x30
    bool _CursorRightVisible; // 0x31
    char pad_32[0x6];
}; // Size: 0x38
#pragma pack(pop)
