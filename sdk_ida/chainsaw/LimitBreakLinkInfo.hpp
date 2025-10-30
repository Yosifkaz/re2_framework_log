#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::gui::ItemCustomCategory__;
#pragma pack(push, 1)
class chainsaw::LimitBreakLinkInfo : public chainsaw::AppObjectBase {
public:
    int32_t _LimitBreakCategory_k__BackingField; // 0x10
    int32_t _TargetCategory_k__BackingField; // 0x14
    float _RateValue_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::gui::ItemCustomCategory__* _AutoCustomCategories; // 0x20
}; // Size: 0x28
#pragma pack(pop)
