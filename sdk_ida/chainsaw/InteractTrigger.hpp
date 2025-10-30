#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InteractTrigger;
class System::Type;
class chainsaw::IInteractTriggerSave;
class System::String;
class System::Func_2_chainsaw::InteractActionArgs_System::Boolean_;
class via::GameObject__;
class System::Action_1_chainsaw::InteractActionArgs_;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::InteractTrigger : public chainsaw::AppObjectBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::InteractTrigger* _Trigger_k__BackingField; // 0x10
        float _WaitCount_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Work__ {
    }; // Size: 0x0

    class TriggerType__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class TargetFlag__ {
    }; // Size: 0x0

    class ConflictedProcType__ {
    }; // Size: 0x0

    class SucceedType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConflictedProcType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SucceedType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type_k__BackingField; // 0x10
    int32_t _ConflictedProc_k__BackingField; // 0x14
    System::Type* _WorkType_k__BackingField; // 0x18
    System::String* UniqueName; // 0x20
    int32_t Succeed; // 0x28
    float WaitTimer; // 0x2c
    bool IgnoreStopOwnerUpdate; // 0x30
    char pad_31[0x7];
    via::GameObject* _Owner_k__BackingField; // 0x38
    via::GameObject__* _ParamObjs_k__BackingField; // 0x40
    uint32_t _HandleID_k__BackingField; // 0x48
    char pad_4c[0x4];
    chainsaw::IInteractTriggerSave* _SaveAgent_k__BackingField; // 0x50
    bool _IsWaiting_k__BackingField; // 0x58
    bool _Latest_k__BackingField; // 0x59
    char pad_5a[0x2];
    uint32_t _Done_k__BackingField; // 0x5c
    System::Func_2_chainsaw::InteractActionArgs_System::Boolean_* _CheckEnable; // 0x60
    System::Action_1_chainsaw::InteractActionArgs_* _Execute; // 0x68
}; // Size: 0x70
#pragma pack(pop)
