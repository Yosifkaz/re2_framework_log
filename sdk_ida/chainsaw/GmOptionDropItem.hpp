#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionDropItem : public chainsaw::GmOption {
public:
    int32_t ID; // 0x50
    int32_t Count; // 0x54
}; // Size: 0x58
#pragma pack(pop)
