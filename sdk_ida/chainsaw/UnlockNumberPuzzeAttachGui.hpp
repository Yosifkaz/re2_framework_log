#pragma once
#include "..\System\Enum.hpp"
#include ".\GimmickAttachGuiBase.hpp"
#include ".\GuiControlMiscBase.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::UnlockNumberPuzzeAttachGui : public chainsaw::GimmickAttachGuiBase {
public:
    class PanelPowerOn : public chainsaw::GuiControlMiscBase {
    public:
        class PanelNumber : public chainsaw::GuiControlMiscBase {
        public:
            class InputType__ {
            }; // Size: 0x0

            class InputType : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _PanelRoot; // 0x50
            via::gui::Text* _TextNumber; // 0x58
        }; // Size: 0x60

        class PanelNumber__ {
        }; // Size: 0x0

        via::gui::Panel* _PanelRoot; // 0x50
        chainsaw::UnlockNumberPuzzeAttachGui::PanelPowerOn::PanelNumber__* _PanelNumber; // 0x58
    }; // Size: 0x60

    class RoutineType__ {
    }; // Size: 0x0

    class PanelDisplayPlayState__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelDisplayPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine_k__BackingField; // 0x68
    char pad_6c[0x4];
    via::gui::Panel* _PanelDisplay; // 0x70
    chainsaw::UnlockNumberPuzzeAttachGui::PanelPowerOn* _PanelPowerOn; // 0x78
}; // Size: 0x80
#pragma pack(pop)
