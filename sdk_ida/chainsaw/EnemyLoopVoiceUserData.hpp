#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::EnemyLoopVoiceParam_;
class System::Collections::Generic::List_1_chainsaw::EnemyVoiceCtrParam_;
#pragma pack(push, 1)
class chainsaw::EnemyLoopVoiceUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::EnemyLoopVoiceParam_* _EnemyLoopVoiceParamList; // 0x20
    System::Collections::Generic::List_1_chainsaw::EnemyVoiceCtrParam_* _EnemyVoiceCtrParamList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
