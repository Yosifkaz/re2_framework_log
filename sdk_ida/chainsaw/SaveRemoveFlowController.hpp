#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Queue_1_chainsaw::SaveRemoveFlowController::Request_;
class share::GameRemoveRequestArgs;
#pragma pack(push, 1)
class chainsaw::SaveRemoveFlowController : public chainsaw::AppObjectBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        int32_t SlotIndex; // 0x10
        char pad_14[0x4];
        share::GameRemoveRequestArgs* Args; // 0x18
    }; // Size: 0x20

    class Request__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Queue_1_chainsaw::SaveRemoveFlowController::Request_* _RequestQueue_k__BackingField; // 0x18
    chainsaw::SaveRemoveFlowController::Request* _CurrentRequest_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
