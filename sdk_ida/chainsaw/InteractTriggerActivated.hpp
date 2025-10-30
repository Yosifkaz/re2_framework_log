#pragma once
#include "..\System\Enum.hpp"
#include ".\InteractTriggerEnableCkFlag.hpp"
#include ".\InteractTrigger.hpp"
class chainsaw::InteractTriggerActivated;
class chainsaw::collision::GimmickSensorUserData;
class chainsaw::ContextID__;
class via::GameObject;
class System::Action_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::InteractTriggerActivated : public chainsaw::InteractTriggerEnableCkFlag {
public:
    class WorkAct : public chainsaw::InteractTrigger::Work {
    public:
        class StatusType__ {
        }; // Size: 0x0

        class StatusType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::InteractTriggerActivated* _TriggerAct_k__BackingField; // 0x20
        chainsaw::collision::GimmickSensorUserData* _UserData_k__BackingField; // 0x28
        via::GameObject* _TargetObj_k__BackingField; // 0x30
        int32_t _Target_k__BackingField; // 0x38
        int32_t _Index_k__BackingField; // 0x3c
        int32_t _Status_k__BackingField; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class WorkAct__ {
    }; // Size: 0x0

    class ForceAct : public chainsaw::InteractTriggerActivated::WorkAct {
    public:
        System::Action_1_System::Boolean_* _Result_k__BackingField; // 0x48
    }; // Size: 0x50

    class ForceAct__ {
    }; // Size: 0x0

    class ActivateType__ {
    }; // Size: 0x0

    class ActivateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Activate_k__BackingField; // 0x80
    int32_t Targets; // 0x84
    chainsaw::ContextID__* TargetEnemies; // 0x88
    chainsaw::ContextID__* TargetDolls; // 0x90
}; // Size: 0x98
#pragma pack(pop)
