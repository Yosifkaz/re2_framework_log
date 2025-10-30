#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameClockMeasureRequest : public chainsaw::AppObjectBase {
public:
    int32_t _Kind_k__BackingField; // 0x10
    int32_t _Priority_k__BackingField; // 0x14
    bool _RequestStartMeasure_k__BackingField; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
