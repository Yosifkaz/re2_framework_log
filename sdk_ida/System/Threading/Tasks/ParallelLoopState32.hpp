#pragma once
#include ".\ParallelLoopState.hpp"
class System::Threading::Tasks::ParallelLoopStateFlags32;
#pragma pack(push, 1)
class System::Threading::Tasks::ParallelLoopState32 : public System::Threading::Tasks::ParallelLoopState {
public:
    System::Threading::Tasks::ParallelLoopStateFlags32* _sharedParallelStateFlags; // 0x18
    int32_t _currentIteration; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
