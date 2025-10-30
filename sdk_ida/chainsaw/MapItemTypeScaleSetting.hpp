#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MapItemTypeScaleSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Target; // 0x10
    int32_t _ScaleType; // 0x14
}; // Size: 0x18
#pragma pack(pop)
