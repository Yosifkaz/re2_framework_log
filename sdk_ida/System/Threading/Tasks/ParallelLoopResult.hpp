#pragma once
#include "..\..\Nullable_1_System\Int64_.hpp"
#include "..\..\ValueType.hpp"
#pragma pack(push, 1)
class System::Threading::Tasks::ParallelLoopResult : public System::ValueType {
public:
    bool _completed; // 0x10
    char pad_11[0x7];
    System::Nullable_1_System::Int64_ _lowestBreakIteration; // 0x18
}; // Size: 0x38
#pragma pack(pop)
