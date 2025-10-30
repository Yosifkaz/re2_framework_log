#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SwitchedAmmoData : public chainsaw::AppObjectBase {
public:
    int32_t _AmmoID; // 0x10
    int32_t _AmmoCount; // 0x14
}; // Size: 0x18
#pragma pack(pop)
