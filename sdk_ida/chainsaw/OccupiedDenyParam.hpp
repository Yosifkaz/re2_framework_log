#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::OccupiedDenyParam : public chainsaw::AppObjectBase {
public:
    uint32_t RejectUserCode; // 0x10
}; // Size: 0x14
#pragma pack(pop)
