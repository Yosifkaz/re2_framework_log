#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1b5z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BehaviorTree_MFSM_CheckKneelDownStandup : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _returnTime; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1b5z1HeadUpdater* _HeadUpdater; // 0x30
    float _ReturnTimeCount_k__BackingField; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
