#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Object;
class System::String;
class System::Collections::Generic::Dictionary_2_System::String_chainsaw::ExecutionPermitter::ContextType_;
#pragma pack(push, 1)
class chainsaw::ExecutionPermitter : public AppSingletonBase {
public:
    class ContextType : public via::clr::ManagedObject {
    public:
        System::String* Key; // 0x10
        uint32_t ExecuteCapacityAtFrame; // 0x18
        uint32_t ExecuteInterval; // 0x1c
        uint32_t ExecuteCountAtFrame; // 0x20
        uint32_t RequestCountAtFrame; // 0x24
        uint32_t LastRequestNum; // 0x28
        uint32_t ForbiddenFrame; // 0x2c
        uint32_t TotalOverWaitFrame; // 0x30
        uint32_t TotalOverWaitCount; // 0x34
        uint32_t IntervalCounter; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class ContextType__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::String_chainsaw::ExecutionPermitter::ContextType_* _ContextCollection; // 0x10
    System::Object* _LockObject; // 0x18
}; // Size: 0x20
#pragma pack(pop)
