#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiUVInfo : public chainsaw::AppObjectBase {
public:
    uint32_t _UVPatternNo; // 0x10
    uint32_t _UVSequenceNo; // 0x14
}; // Size: 0x18
#pragma pack(pop)
