#pragma once
#include "motionSequenceTrigger\ReliableTrigger.hpp"
class KnifeReduceData;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0KnifeReduceTrigger : public chainsaw::motionSequenceTrigger::ReliableTrigger {
public:
    char pad_15[0x3];
    chainsaw::Ch1c0z0BehaviorTreeAction_KnifeReduce::KnifeReduceData* knifeReduceData; // 0x18
}; // Size: 0x20
#pragma pack(pop)
