#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::HashSet_1_System::Int32_;
class System::Collections::Generic::Dictionary_2_chainsaw::ParallelTaskExecutor::ExeLine_System::Collections::Gen207090208227323490;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::ParallelTaskExecutor::TaskUnit_;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::ParallelTaskExecutor::TaskUnit_;
#pragma pack(push, 1)
class chainsaw::ParallelTaskExecutor : public chainsaw::AppObjectBase {
public:
    class TaskUnit : public via::clr::ManagedObject {
    public:
        int32_t HandleId; // 0x10
        int32_t Line; // 0x14
        System::Action* Task; // 0x18
    }; // Size: 0x20

    class TaskUnit__ {
    }; // Size: 0x0

    class ExeLine__ {
    }; // Size: 0x0

    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::ParallelTaskExecutor::TaskUnit_* taskUnits; // 0x10
    }; // Size: 0x18

    class ExeLine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::ParallelTaskExecutor::TaskUnit_* _TaskHandleUnits; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::ParallelTaskExecutor::ExeLine_System::Collections::Gen207090208227323490* _TaskLineUnits; // 0x18
    System::Collections::Generic::HashSet_1_System::Int32_* _HandleIdSet; // 0x20
}; // Size: 0x28
#pragma pack(pop)
