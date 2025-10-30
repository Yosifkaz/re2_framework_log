#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyVoiceCtrSupport;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_VoiceCtrSupportActive : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Nullable_1_System::Boolean_ _StartValue; // 0x28
    char pad_3a[0x2];
}; // Size: 0x3c
#pragma pack(pop)
