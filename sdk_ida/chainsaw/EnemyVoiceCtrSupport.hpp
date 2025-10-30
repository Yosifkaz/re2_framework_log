#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnemyVoiceController;
class chainsaw::EnemyLoopVoiceUserData;
class System::Collections::Generic::List_1_chainsaw::EnemyAreaVoiceWork_;
class System::Collections::Generic::List_1_chainsaw::EnemyLoopVoiceWork_;
class chainsaw::PlayerBaseContext;
class System::Collections::Generic::List_1_chainsaw::EnemyVoiceCtrWork_;
class chainsaw::EnemyBaseContext;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyVoiceCtrSupport : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnemyLoopVoiceUserData* _EnemyLoopVoiceUserData; // 0x50
    System::Collections::Generic::List_1_chainsaw::EnemyLoopVoiceWork_* _EnemyLoopVoiceWorkList; // 0x58
    System::Collections::Generic::List_1_chainsaw::EnemyAreaVoiceWork_* _EnemyAreaVoiceWorkList; // 0x60
    System::Collections::Generic::List_1_chainsaw::EnemyVoiceCtrWork_* _EnemyVoiceCtrWorkList; // 0x68
    chainsaw::EnemyVoiceController* __EnemyVoiceController_k__BackingField; // 0x70
    bool __VoiceActive_k__BackingField; // 0x78
    char pad_79[0x7];
    chainsaw::PlayerBaseContext* __PlContext_k__BackingField; // 0x80
    chainsaw::EnemyBaseContext* __MyContext_k__BackingField; // 0x88
    chainsaw::EnemyHeadUpdater* __MyHeadUpdater_k__BackingField; // 0x90
    bool __AllLoovEnd_k__BackingField; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)
