#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ExecutionRequester;
class System::Action_1_share::SceneFolderController_;
class share::SceneFolderController;
#pragma pack(push, 1)
class chainsaw::SceneFolderUpdater : public chainsaw::AppObjectBase {
public:
    class Target__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Target : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetStatus_k__BackingField; // 0x10
    int32_t _CurrentPhase_k__BackingField; // 0x14
    System::Action_1_share::SceneFolderController_* onWakeup; // 0x18
    System::Action_1_share::SceneFolderController_* onSleep; // 0x20
    System::Action_1_share::SceneFolderController_* onDispatch; // 0x28
    System::Action_1_share::SceneFolderController_* onPreemption; // 0x30
    chainsaw::ExecutionRequester* _ExecutionRequester; // 0x38
    share::SceneFolderController* _Controller; // 0x40
}; // Size: 0x48
#pragma pack(pop)
