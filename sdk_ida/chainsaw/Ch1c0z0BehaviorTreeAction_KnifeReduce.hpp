#pragma once
#include "motionSequenceTrigger\ReliableTriggerActionBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterContext;
class System::Type;
class System::Collections::Generic::Queue_1_chainsaw::Ch1c0z0BehaviorTreeAction_KnifeReduce::KnifeReduceData_;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_KnifeReduce : public chainsaw::motionSequenceTrigger::ReliableTriggerActionBase {
public:
    class KnifeReduceData : public via::clr::ManagedObject {
    public:
        int32_t reduceType; // 0x10
        int32_t uniqueValue; // 0x14
    }; // Size: 0x18

    class KnifeReduceData__ {
    }; // Size: 0x0

    class ReduceType__ {
    }; // Size: 0x0

    class ReduceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Type* TriggerType; // 0x70
    uint32_t ReduceTypeNameHash; // 0x78
    uint32_t UniqueValueNameHash; // 0x7c
    bool _IsSubTargetReduce; // 0x80
    char pad_81[0x7];
    System::Collections::Generic::Queue_1_chainsaw::Ch1c0z0BehaviorTreeAction_KnifeReduce::KnifeReduceData_* dataQueue; // 0x88
    chainsaw::CharacterContext* Context; // 0x90
}; // Size: 0x98
#pragma pack(pop)
