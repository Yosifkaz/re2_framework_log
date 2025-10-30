#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyVoiceController;
class chainsaw::EnemyVoiceCtrSupport;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyVoiceControlCancelPlaying : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::EnemyVoiceController* _EnemyVoiceController; // 0x28
    chainsaw::EnemyVoiceCtrSupport* _EnemyVoiceCtrSupport; // 0x30
    bool _ClearLoopVoice; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
