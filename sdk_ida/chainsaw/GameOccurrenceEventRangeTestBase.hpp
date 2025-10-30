#pragma once
#include ".\GameOccurrenceEventTestBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameOccurrenceEventRangeTestBase : public chainsaw::GameOccurrenceEventTestBase {
public:
    int32_t _Min; // 0x10
    int32_t _Max; // 0x14
}; // Size: 0x18
#pragma pack(pop)
