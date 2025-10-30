#pragma once
#include "..\..\System\Guid.hpp"
#include "..\BehaviorTreeActionBase.hpp"
class System::Type;
class via::motion::Motion;
class System::Collections::Generic::Queue_1_System::Single_;
class chainsaw::MotionEventMediator;
#pragma pack(push, 1)
class chainsaw::motionSequenceTrigger::ReliableTriggerActionBase : public chainsaw::BehaviorTreeActionBase {
public:
    System::Type* DefaultCheckTriggerType; // 0x20
    uint32_t DefaultCheckTriggerPropertyNameHash; // 0x28
    char pad_2c[0x4];
    via::motion::Motion* _MotionComponent_k__BackingField; // 0x30
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x38
    System::Guid _LayerUpdatedEventId_k__BackingField; // 0x40
    bool isActive; // 0x60
    char pad_61[0x7];
    System::Collections::Generic::Queue_1_System::Single_* triggerFrameQueue; // 0x68
}; // Size: 0x70
#pragma pack(pop)
