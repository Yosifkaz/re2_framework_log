#pragma once
#include ".\HudGuiObserver.hpp"
#pragma pack(push, 1)
class chainsaw::gui::DamageHudWork : public chainsaw::gui::HudGuiObserver::WorkBase {
public:
    int32_t _Type_k__BackingField; // 0x40
    int32_t _PrevHP; // 0x44
    int32_t _CautionHitPointMin; // 0x48
    bool hasProhabit; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)
