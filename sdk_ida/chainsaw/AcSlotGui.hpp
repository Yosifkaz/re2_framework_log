#pragma once
#include "..\via\vec3.hpp"
#include ".\AcGuiObjectBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CsInventoryItem;
class via::gui::Panel;
class chainsaw::AcSlotBgGui;
#pragma pack(push, 1)
class chainsaw::AcSlotGui : public chainsaw::AcGuiObjectBase {
public:
    class DrawParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryItem* InventoryItem; // 0x10
        char pad_18[0x8];
        via::vec3 Position; // 0x20
    }; // Size: 0x3c

    class RootState__ {
    }; // Size: 0x0

    class SlotRotationState__ {
    }; // Size: 0x0

    class SlotRotationState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_4c[0x4];
    via::gui::Panel* _RotationPanel; // 0x50
    chainsaw::AcSlotBgGui* _SlotBgGui; // 0x58
}; // Size: 0x60
#pragma pack(pop)
