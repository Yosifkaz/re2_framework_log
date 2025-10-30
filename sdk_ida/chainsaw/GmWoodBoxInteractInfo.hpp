#pragma once
#include ".\GmInteractInfo.hpp"
#pragma pack(push, 1)
class chainsaw::GmWoodBoxInteractInfo : public chainsaw::GmInteractInfo {
public:
    bool _IsUpper_k__BackingField; // 0x20
    char pad_21[0x3];
    int32_t _Type_k__BackingField; // 0x24
}; // Size: 0x28
#pragma pack(pop)
