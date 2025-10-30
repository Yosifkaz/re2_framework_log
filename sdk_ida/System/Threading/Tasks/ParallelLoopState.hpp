#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::Threading::Tasks::ParallelLoopStateFlags;
#pragma pack(push, 1)
class System::Threading::Tasks::ParallelLoopState : public via::clr::ManagedObject {
public:
    System::Threading::Tasks::ParallelLoopStateFlags* _flagsBase; // 0x10
}; // Size: 0x18
#pragma pack(pop)
