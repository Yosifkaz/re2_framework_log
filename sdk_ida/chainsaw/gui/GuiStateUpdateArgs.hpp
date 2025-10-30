#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::GuiStateUpdateArgs : public chainsaw::AppObjectBase {
public:
    bool _IsMouseEnter_k__BackingField; // 0x10
    bool _IsMouseDecide_k__BackingField; // 0x11
    bool _IsMouseDownDecide_k__BackingField; // 0x12
    bool _IsMouseDecideRelease_k__BackingField; // 0x13
    bool _IsMouseSelectL_k__BackingField; // 0x14
    bool _IsMouseSelectR_k__BackingField; // 0x15
    bool _IsMouseDrag_k__BackingField; // 0x16
    bool _IsMouseBack_k__BackingField; // 0x17
    bool _IsMouseWheelDrag_k__BackingField; // 0x18
    bool _IsMouseWheelUp_k__BackingField; // 0x19
    bool _IsMouseWheelDown_k__BackingField; // 0x1a
    char pad_1b[0x1];
    float _ElapsedSec_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
