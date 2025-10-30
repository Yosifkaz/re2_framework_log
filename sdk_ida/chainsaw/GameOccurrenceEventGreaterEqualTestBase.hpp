#pragma once
#include ".\GameOccurrenceEventTestBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameOccurrenceEventGreaterEqualTestBase : public chainsaw::GameOccurrenceEventTestBase {
public:
    int32_t _Threshold; // 0x10
}; // Size: 0x14
#pragma pack(pop)
