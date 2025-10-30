#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class via::Folder;
class System::Object;
class System::Func_1_System::Int16_;
class System::Action;
#pragma pack(push, 1)
class share::SceneFolderController : public share::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Status__ {
    }; // Size: 0x0

    class PrioritySetMode__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PrioritySetMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentPhase_k__BackingField; // 0x10
    int32_t _TargetStatus_k__BackingField; // 0x14
    via::Folder* _TargetFolder_k__BackingField; // 0x18
    int16_t CurrentStandbyPriority; // 0x20
    char pad_22[0x6];
    System::Object* LockObject; // 0x28
    bool IsFixedPriority; // 0x30
    char pad_31[0x7];
    System::Func_1_System::Int16_* DynamicPriorityCalcFunc; // 0x38
    System::Action* OnStandbyHandler; // 0x40
    System::Action* OnReleaseHandler; // 0x48
    System::Action* OnActiveHandler; // 0x50
    System::Action* OnDeactiveHandler; // 0x58
}; // Size: 0x60
#pragma pack(pop)
