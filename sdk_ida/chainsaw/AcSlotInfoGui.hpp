#pragma once
#include ".\AcGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "gui\AppGuiObjectBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CsInventoryItem;
class via::gui::Panel;
class via::gui::Text;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::UInt32_;
class chainsaw::AcTargetJointHolder;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::AcSlotInfoGui : public chainsaw::AcGuiObjectBase {
public:
    class GuideGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* _RootPanel_CS; // 0x10
        via::gui::Panel* _RootPanel_PC; // 0x18
    }; // Size: 0x20

    class DrawParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryItem* InventoryItem; // 0x10
        bool IsEquipped; // 0x18
        char pad_19[0x3];
        int32_t EquipType; // 0x1c
        int32_t ShortcutDirection; // 0x20
        int32_t ShortcutType; // 0x24
        chainsaw::AcTargetJointHolder* Target; // 0x28
        int32_t CoverState; // 0x30
        bool IsMoveSelect; // 0x34
        char pad_35[0x3];
        float Offset; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class RootState__ {
    }; // Size: 0x0

    class SlotRotationState__ {
    }; // Size: 0x0

    class NumPanelState__ {
    }; // Size: 0x0

    class EquipPanelState__ {
    }; // Size: 0x0

    class GaugePanelState__ {
    }; // Size: 0x0

    class ShortcutPanelState__ {
    }; // Size: 0x0

    class PartsPanelState__ {
    }; // Size: 0x0

    class CoverPanelState__ {
    }; // Size: 0x0

    class NumPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EquipPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GaugePanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShortcutPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PartsPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CoverPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SlotRotationState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_4c[0x4];
    via::gui::Panel* _RotationPanel; // 0x50
    via::gui::Panel* _NumPanel; // 0x58
    via::gui::Panel* _EquipPanel; // 0x60
    via::gui::Panel* _GaugePanel; // 0x68
    via::gui::Panel* _ShortcutPanel; // 0x70
    via::gui::Panel* _ShortcutPanel_PC; // 0x78
    via::gui::Panel* _PartsPanel; // 0x80
    via::gui::Panel* _CoverPanel; // 0x88
    chainsaw::AcSlotInfoGui::GuideGui* _GuideGui; // 0x90
    via::gui::Texture* _PartsIcon; // 0x98
    via::gui::Texture* _ShortcutIcon; // 0xa0
    via::gui::Text* _ShortcutIcon_PC; // 0xa8
    via::gui::Text* _NumText; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
