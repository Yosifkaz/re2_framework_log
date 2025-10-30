#pragma once
#include "gui\shop\InGameShopGuiObjectBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::TicketInfoGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class TicketInfoLayoutSetting : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Panel* _LinePanel; // 0x18
    via::gui::Text* _Text; // 0x20
    System::Guid _MsgId; // 0x28
    char pad_48[0x8];
    via::vec3 _DefaultPosLine; // 0x50
}; // Size: 0x6c
#pragma pack(pop)
