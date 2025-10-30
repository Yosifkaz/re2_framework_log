#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InGameMenuGuiBehavior;
class OpenParam;
class chainsaw::gui::AppText;
class System::Action;
class via::gui::Rect;
class System::Collections::Generic::Queue_1_chainsaw::InGameMenuGuiBehavior::DialogTaskEnum_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::InGameMenuGuiBehavior::InGameMenu_;
class chainsaw::IngameMenuGuiParamHolder;
class via::gui::ScrollList;
class chainsaw::InGameMenuBackgroundGuiBehavior;
class via::gui::MaterialText;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::InGameMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class DialogTaskEnum__ {
    }; // Size: 0x0

    class InGameMenu : public chainsaw::AppObjectBase {
    public:
        int32_t MenuKind; // 0x10
        char pad_14[0x4];
        System::Action* CallbackOnDecided; // 0x18
        bool IsEnable; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class InGameMenu__ {
    }; // Size: 0x0

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t OpenType; // 0x10
        char pad_14[0x4];
        chainsaw::InGameMenuGuiBehavior::InGameMenuKind__* MenuItems; // 0x18
        System::Action* CallbackOnClosed; // 0x20
    }; // Size: 0x28

    class InGameMenuKind__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        int32_t dialogResult; // 0x10
        char pad_14[0x4];
        chainsaw::InGameMenuGuiBehavior* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        int32_t campaignKey; // 0x10
    }; // Size: 0x14

    class Step__ {
    }; // Size: 0x0

    class DialogTaskFlow__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DialogTaskFlow : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DialogTaskEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InGameMenuKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_TO_SUB; // 0x1e8
    System::String* STATE_FROM_SUB; // 0x1f0
    int32_t _CurrStep_k__BackingField; // 0x1f8
    int32_t DialogFlow; // 0x1fc
    System::Collections::Generic::Queue_1_chainsaw::InGameMenuGuiBehavior::DialogTaskEnum_* DialogQueue; // 0x200
    chainsaw::InGameMenuGuiBehavior::OpenParam* _OpenParam; // 0x208
    System::Collections::Generic::List_1_chainsaw::InGameMenuGuiBehavior::InGameMenu_* _CurrMenuList; // 0x210
    uint32_t ScrollListItemCount; // 0x218
    char pad_21c[0x4];
    chainsaw::IngameMenuGuiParamHolder* _ParamHolder; // 0x220
    via::gui::ScrollList* _ScrollList; // 0x228
    via::gui::MaterialText* _ChapterText; // 0x230
    via::gui::MaterialText* _DifficultyText; // 0x238
    chainsaw::gui::AppText* _TimeText; // 0x240
    via::gui::Rect* _ChapterLine; // 0x248
    via::gui::Rect* _DifficultyLine; // 0x250
    via::gui::Texture* _TimeIcon; // 0x258
    System::Action* _OnClosed; // 0x260
    chainsaw::SaveLoadMenuGuiBehavior::OpenParam* SaveLoadOpenParam; // 0x268
    int32_t _DialogDecidedResult; // 0x270
    char pad_274[0x4];
    chainsaw::InGameMenuBackgroundGuiBehavior* _BackgroundGUI; // 0x278
    chainsaw::InGameMenuBackgroundGuiBehavior* _BackgroundLightGUI; // 0x280
    bool DevForceEnd; // 0x288
    char pad_289[0x7];
}; // Size: 0x290
#pragma pack(pop)
