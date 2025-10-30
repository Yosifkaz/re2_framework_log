#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameOccurrenceEventTestBase;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceEventTestHolder : public chainsaw::AppObjectBase {
public:
    int32_t _TestType; // 0x10
    char pad_14[0x4];
    chainsaw::GameOccurrenceEventTestBase* _Param; // 0x18
}; // Size: 0x20
#pragma pack(pop)
