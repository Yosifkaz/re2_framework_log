#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\AppObjectBase.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
class via::gui::Texture;
class via::gui::SelectItem;
class via::gui::MaterialText;
#pragma pack(push, 1)
class chainsaw::gui::ArmouryGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class DrawParam : public chainsaw::AppObjectBase {
    public:
        System::String* ItemName; // 0x10
        int32_t ItemType; // 0x18
        int32_t ItemID; // 0x1c
        uint32_t Condition; // 0x20
        int32_t AmmoState; // 0x24
        int32_t AmmoCount; // 0x28
        int32_t KnifeDurability; // 0x2c
        int32_t IconSize; // 0x30
        int32_t ItemSize; // 0x34
        bool IsBulletFull; // 0x38
        char pad_39[0x7];
    }; // Size: 0x40

    class IconSize__ {
    }; // Size: 0x0

    class ItemType__ {
    }; // Size: 0x0

    class AmmoState__ {
    }; // Size: 0x0

    class ItemType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AmmoState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IconSize : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::SelectItem* _Target; // 0x10
    via::gui::MaterialText* _ItemNameText; // 0x18
    via::gui::Panel* _ItemIconPanel; // 0x20
    via::gui::Texture* _ItemIconTexture; // 0x28
    via::gui::Panel* _AmmoPanel; // 0x30
    via::gui::Text* _AmmoNumText; // 0x38
    via::gui::Panel* _KnifeVitalPanel; // 0x40
    via::gui::Panel* _ItemIconSizePanel; // 0x48
    via::gui::Panel* _ItemSizePanel; // 0x50
    via::gui::Panel* _EmphasisPanel; // 0x58
    via::gui::Panel* _NewMarkPanel; // 0x60
}; // Size: 0x68
#pragma pack(pop)
