#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class System::Threading::Tasks::ParallelLoopStateFlags : public via::clr::ManagedObject {
public:
    int32_t _loopStateFlags; // 0x10
}; // Size: 0x14
#pragma pack(pop)
