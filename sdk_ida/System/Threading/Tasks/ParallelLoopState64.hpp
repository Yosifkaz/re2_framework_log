#pragma once
#include ".\ParallelLoopState.hpp"
class System::Threading::Tasks::ParallelLoopStateFlags64;
#pragma pack(push, 1)
class System::Threading::Tasks::ParallelLoopState64 : public System::Threading::Tasks::ParallelLoopState {
public:
    System::Threading::Tasks::ParallelLoopStateFlags64* _sharedParallelStateFlags; // 0x18
    int64_t _currentIteration; // 0x20
}; // Size: 0x28
#pragma pack(pop)
