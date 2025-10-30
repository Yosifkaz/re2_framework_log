#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ItemUseResult__;
class chainsaw::EquipRequirement;
class chainsaw::AdditionalRequirement;
#pragma pack(push, 1)
class chainsaw::ItemDefiniition : public chainsaw::AppObjectBase {
public:
    int32_t _ItemSize; // 0x10
    int32_t _StackMax; // 0x14
    int32_t _DefaultDurabilityMax; // 0x18
    char pad_1c[0x4];
    chainsaw::ItemUseResult__* _UseResults; // 0x20
    chainsaw::EquipRequirement* _EquipRequirement; // 0x28
    chainsaw::AdditionalRequirement* _AdditionalRequirement; // 0x30
}; // Size: 0x38
#pragma pack(pop)
