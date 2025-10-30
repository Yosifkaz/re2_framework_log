#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ArtWorkProgress : public chainsaw::AppObjectBase {
public:
    int32_t _CurrProgress_k__BackingField; // 0x10
    bool _IsNew_k__BackingField; // 0x14
    char pad_15[0x3];
}; // Size: 0x18
#pragma pack(pop)
