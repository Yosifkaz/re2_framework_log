#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemCombineResult : public chainsaw::AppObjectBase {
public:
    int32_t _ResultId; // 0x10
    int32_t _ResultCount; // 0x14
}; // Size: 0x18
#pragma pack(pop)
