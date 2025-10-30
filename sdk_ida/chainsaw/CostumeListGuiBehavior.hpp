#pragma once
#include "..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class SelectItem_;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CostumeTextureID_;
class System::String;
class via::gui::Text;
class chainsaw::CostumeListGuiBehavior;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::CostumeListGuiBehavior::SelectMenu_;
class via::gui::Texture;
class System::Collections::Generic::Dictionary_2_chainsaw::CostumeMenuKind_System::Collections::Generic::List_1_c9165576068328935194;
class System::Collections::Generic::List_1_System::Int32_;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::CostumeListGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class SelectMenu : public chainsaw::AppObjectBase {
    public:
        int32_t _Kind; // 0x10
        char pad_14[0x4];
        System::Guid _Name; // 0x18
        System::Guid _Title; // 0x38
        System::Guid _GrayoutReason; // 0x58
        via::gui::Text* _SelectorText; // 0x78
        via::gui::Text* _CursorText; // 0x80
        via::gui::Panel* _NewMarkPanel; // 0x88
        via::gui::Panel* _EquipPanel; // 0x90
    }; // Size: 0x98

    class SelectMenu__ {
    }; // Size: 0x0

    class SubSelectGui : public chainsaw::AppObjectBase {
    public:
        int32_t ListIndex; // 0x10
        char pad_14[0x4];
        via::gui::Text* _MenuText; // 0x18
        via::gui::Panel* _SelectorPanel; // 0x20
        via::gui::Text* _SelectorText; // 0x28
        via::gui::Text* _CursorText; // 0x30
        via::gui::Panel* _NewMarkPanel; // 0x38
        via::gui::Panel* _EquipPanel; // 0x40
    }; // Size: 0x48

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
        int32_t _OpenType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class __c__DisplayClass103_0 {
    public:
        char pad_0[0x10];
        int32_t top; // 0x10
        int32_t i; // 0x14
        chainsaw::ArrayExtension::FindFunction_1_via::gui::SelectItem_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass105_0 {
    public:
        char pad_0[0x10];
        int32_t top; // 0x10
        int32_t i; // 0x14
        chainsaw::ArrayExtension::FindFunction_1_via::gui::SelectItem_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass111_0 {
    public:
        char pad_0[0x10];
        int32_t top; // 0x10
        int32_t i; // 0x14
        chainsaw::ArrayExtension::FindFunction_1_via::gui::SelectItem_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass134_0 {
    public:
        char pad_0[0x10];
        chainsaw::CostumeListGuiBehavior* __4__this; // 0x10
        uint32_t textureHashCode; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass141_0 {
    public:
        char pad_0[0x10];
        int32_t top; // 0x10
        int32_t i; // 0x14
        chainsaw::ArrayExtension::FindFunction_1_via::gui::SelectItem_* __9__0; // 0x18
    }; // Size: 0x20

    class OpenType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class MenuType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MenuType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OpenType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_TO_TOP; // 0x1e8
    System::String* STATE_TO_SUB; // 0x1f0
    int32_t _CurrStep_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    via::gui::Panel* _HeaderPanel_k__BackingField; // 0x200
    via::gui::Text* _HeaderSubText_k__BackingField; // 0x208
    via::gui::Panel* _ListPanel_k__BackingField; // 0x210
    via::gui::ScrollList* _SelectList_k__BackingField; // 0x218
    via::gui::ScrollList* _SelectSubList_k__BackingField; // 0x220
    via::gui::Panel* _PerksPanel_k__BackingField; // 0x228
    via::gui::Panel* _PerksDetailPanel_k__BackingField; // 0x230
    via::gui::Panel* _ImagePanel_k__BackingField; // 0x238
    via::gui::Texture* _ImageTexture_k__BackingField; // 0x240
    via::gui::Texture* _ImageTexture1_k__BackingField; // 0x248
    chainsaw::CostumeListGuiBehavior::OpenParam* _OpenParam; // 0x250
    System::Collections::Generic::List_1_chainsaw::CostumeListGuiBehavior::SelectMenu_* SelectMenuList; // 0x258
    System::Collections::Generic::List_1_chainsaw::CostumeListGuiBehavior::SelectMenu_* SelectSubMenuList; // 0x260
    System::Collections::Generic::Dictionary_2_chainsaw::CostumeMenuKind_System::Collections::Generic::List_1_c9165576068328935194* SelectItemDictionary; // 0x268
    int32_t CurrentMenuIndex; // 0x270
    int32_t CurrentMenuRange; // 0x274
    int32_t SubKind; // 0x278
    char pad_27c[0x4];
    System::Collections::Generic::List_1_System::Int32_* CurrentSubMenuIndex; // 0x280
    int32_t CurrentSubMenuRange; // 0x288
    char pad_28c[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CostumeTextureID_* TextureIdDictionary; // 0x290
    uint32_t CurrentTextureIdHashCode; // 0x298
    char pad_29c[0x4];
    System::Collections::Generic::List_1_System::UInt32_* _RequestTextureIdHashCode; // 0x2a0
    bool IsScrollFlag; // 0x2a8
    char pad_2a9[0x3];
    int32_t LoopScrollOffset; // 0x2ac
    int32_t LoopScrollOffsetTop; // 0x2b0
    System::Nullable_1_via::gui::ListInputDirection_ _OldSubListInputDirection; // 0x2b4
}; // Size: 0x2cc
#pragma pack(pop)
