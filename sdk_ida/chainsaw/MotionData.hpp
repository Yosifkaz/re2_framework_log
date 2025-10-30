#pragma once
#include ".\MotionListData.hpp"
#pragma pack(push, 1)
class chainsaw::MotionData : public chainsaw::MotionListData {
public:
    uint32_t _MotionID; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
