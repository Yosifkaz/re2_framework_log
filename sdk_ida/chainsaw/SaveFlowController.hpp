#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Queue_1_chainsaw::SaveFlowController::Request_;
class share::GameSaveRequestArgs;
#pragma pack(push, 1)
class chainsaw::SaveFlowController : public chainsaw::AppObjectBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        int32_t SlotIndex; // 0x10
        char pad_14[0x4];
        share::GameSaveRequestArgs* Args; // 0x18
    }; // Size: 0x20

    class Request__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    bool _IsAutoSaveFlow_k__BackingField; // 0x14
    char pad_15[0x3];
    System::Collections::Generic::Queue_1_chainsaw::SaveFlowController::Request_* _RequestQueue; // 0x18
    chainsaw::SaveFlowController::Request* _CurrentRequest; // 0x20
}; // Size: 0x28
#pragma pack(pop)
