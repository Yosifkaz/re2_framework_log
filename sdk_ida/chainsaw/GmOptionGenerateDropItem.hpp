#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionGenerateDropItem : public chainsaw::GmOption {
public:
    bool _BanGenerate; // 0x50
    char pad_51[0x3];
    int32_t _RandomDropItemNum; // 0x54
}; // Size: 0x58
#pragma pack(pop)
