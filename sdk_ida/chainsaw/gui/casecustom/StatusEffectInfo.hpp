#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::casecustom::StatusEffectInfo : public chainsaw::AppObjectBase {
public:
    int32_t CharmId; // 0x10
    int32_t StatusEffectID; // 0x14
    int32_t SlotNo; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
