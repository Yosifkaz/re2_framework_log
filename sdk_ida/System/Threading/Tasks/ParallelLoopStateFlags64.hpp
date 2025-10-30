#pragma once
#include ".\ParallelLoopStateFlags.hpp"
#pragma pack(push, 1)
class System::Threading::Tasks::ParallelLoopStateFlags64 : public System::Threading::Tasks::ParallelLoopStateFlags {
public:
    char pad_14[0x4];
    int64_t _lowestBreakIteration; // 0x18
}; // Size: 0x20
#pragma pack(pop)
