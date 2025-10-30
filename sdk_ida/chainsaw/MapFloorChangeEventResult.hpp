#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MapFloorChangeEventResult : public chainsaw::AppObjectBase {
public:
    int32_t currFloorId; // 0x10
    int32_t nextFloorId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
