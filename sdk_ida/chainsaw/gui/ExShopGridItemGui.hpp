#pragma once
#include "..\AppObjectBase.hpp"
class via::gui::Text;
class via::gui::SelectItem;
class via::gui::Panel;
class via::gui::Texture;
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::ExShopGridItemGui : public chainsaw::AppObjectBase {
public:
    via::gui::SelectItem* _RootItem; // 0x10
    via::gui::Panel* _HoldPanel; // 0x18
    via::gui::Panel* _ExPointPanel; // 0x20
    via::gui::Text* _ExPointText; // 0x28
    via::gui::Panel* _NewMarkPanel; // 0x30
    via::gui::Panel* _CategoryPanel; // 0x38
    via::gui::Panel* _IconPanel; // 0x40
    via::gui::Texture* _IconTexture; // 0x48
    int32_t _CurrentState; // 0x50
    char pad_54[0x4];
    System::Action* OnHoldFinish; // 0x58
    int32_t _ID; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
