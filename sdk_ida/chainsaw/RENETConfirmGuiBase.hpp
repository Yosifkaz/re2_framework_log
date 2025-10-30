#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::gui::MaterialText;
class System::Action;
class via::gui::Rect;
class chainsaw::RENETConfirmGuiBase;
class via::gui::ScrollList;
class System::Int32__;
class via::gui::ScrollBar;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::RENETConfirmGuiBase : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Item : public chainsaw::AppObjectBase {
    public:
        int32_t _ContentsType_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Action* _CallbackOnDecide_k__BackingField; // 0x18
        System::Guid _CaptionMsgID_k__BackingField; // 0x20
    }; // Size: 0x40

    class Item__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass68_0 {
    public:
        char pad_0[0x10];
        chainsaw::RENETConfirmGuiBase* __4__this; // 0x10
        int32_t type; // 0x18
        char pad_1c[0x4];
        System::Action* __9__3; // 0x20
    }; // Size: 0x28

    class DecidedResult__ {
    }; // Size: 0x0

    class OpenWebType__ {
    }; // Size: 0x0

    class ItemContents__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ItemContents : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DecidedResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OpenWebType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _MainMessage_k__BackingField; // 0x1e8
    chainsaw::RENETConfirmGuiBase::Item__* _Items_k__BackingField; // 0x208
    bool _CurrentSelectableItem_k__BackingField; // 0x210
    char pad_211[0x3];
    int32_t _SelectResult_k__BackingField; // 0x214
    via::gui::ScrollList* MainList; // 0x218
    via::gui::MaterialText* MsgText; // 0x220
    via::gui::ScrollBar* TextScrBar; // 0x228
    via::gui::Rect* TextBar; // 0x230
    via::gui::Text* TitleText; // 0x238
    float TextScrLimit; // 0x240
    float PadScrollSpeed; // 0x244
    float MouseScrollSpeed; // 0x248
    float TextScrollSpeed; // 0x24c
    float TextScrollTimer; // 0x250
    float TextScrollRate; // 0x254
    bool MouseCursorSeFlag; // 0x258
    char pad_259[0x3];
    float _BrowserTimer; // 0x25c
}; // Size: 0x260
#pragma pack(pop)
