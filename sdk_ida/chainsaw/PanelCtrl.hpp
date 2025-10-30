#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::PanelCtrl : public chainsaw::AppObjectBase {
public:
    class PanelSet : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelDuplicate_k__BackingField; // 0x10
        bool _IsUse_k__BackingField; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class PanelSet__ {
    }; // Size: 0x0

    int32_t _NumPanel; // 0x10
    char pad_14[0x4];
    chainsaw::PanelCtrl::PanelSet__* _PanelSets; // 0x18
}; // Size: 0x20
#pragma pack(pop)
