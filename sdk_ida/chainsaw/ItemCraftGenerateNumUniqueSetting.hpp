#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemCraftGenerateNumUniqueSetting : public chainsaw::AppObjectBase {
public:
    int32_t _ItemId; // 0x10
    int32_t _GenerateNumMin; // 0x14
    int32_t _Durability; // 0x18
    int32_t _GenerateNum; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
