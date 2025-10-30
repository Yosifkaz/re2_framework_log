#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_chainsaw::StoreServiceFlowBase::StoreFlowEvent_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::StoreServiceFlowBase : public chainsaw::AppObjectBase {
public:
    class StoreFlowEvent__ {
    }; // Size: 0x0

    class FlowState__ {
    }; // Size: 0x0

    class FlowState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StoreFlowEvent : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t State; // 0x10
    int32_t ErrorRno; // 0x14
    bool ContinueNextFlow; // 0x18
    char pad_19[0x3];
    uint32_t _TargetDLC_k__BackingField; // 0x1c
    bool isRegisterContext; // 0x20
    char pad_21[0x3];
    float WaitCloseStoreFlowStartSecond; // 0x24
    bool IsAnyGeneralDialogOpened; // 0x28
    char pad_29[0x3];
    float StoreOpenWaitSecTimer; // 0x2c
    share::MutexObject* LockObject; // 0x30
    System::Action_1_chainsaw::StoreServiceFlowBase::StoreFlowEvent_* _OnStoreFlowEvent; // 0x38
}; // Size: 0x40
#pragma pack(pop)
