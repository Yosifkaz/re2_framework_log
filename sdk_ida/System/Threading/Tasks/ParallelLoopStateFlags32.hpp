#pragma once
#include ".\ParallelLoopStateFlags.hpp"
#pragma pack(push, 1)
class System::Threading::Tasks::ParallelLoopStateFlags32 : public System::Threading::Tasks::ParallelLoopStateFlags {
public:
    int32_t _lowestBreakIteration; // 0x14
}; // Size: 0x18
#pragma pack(pop)
