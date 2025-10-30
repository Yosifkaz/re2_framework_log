#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::EnemyVoiceControlUserData;
class System::Collections::Generic::List_1_chainsaw::EnemyVoiceControlUserData_;
#pragma pack(push, 1)
class chainsaw::EnemyVoiceControlConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::EnemyVoiceControlUserData* _EnemyVoiceControlUserData; // 0x18
    System::Collections::Generic::List_1_chainsaw::EnemyVoiceControlUserData_* _EnemyVoiceControlUserDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
