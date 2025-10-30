#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Capsize_Player : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    via::GameObject* _TargetObject; // 0xb0
    bool _IsGameOver; // 0xb8
    char pad_b9[0x7];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0xc0
    System::Guid _Ch1f1z0EffectTrackID; // 0xc8
}; // Size: 0xe8
#pragma pack(pop)
