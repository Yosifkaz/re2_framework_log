#pragma once
#include "..\System\Enum.hpp"
#include ".\GimmickAttachGuiBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::CommunicationPanelAttachGui : public chainsaw::GimmickAttachGuiBase {
public:
    class StateSwitch__ {
    }; // Size: 0x0

    class StateSwitch : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrState_k__BackingField; // 0x68
    int32_t _NextState_k__BackingField; // 0x6c
    via::gui::Panel* _PanelSwitch; // 0x70
}; // Size: 0x78
#pragma pack(pop)
