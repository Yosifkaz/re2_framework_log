#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyVoiceCtrSupport;
class System::String;
class chainsaw::EnemyVoiceController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyVoiceControl : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _IsUseSeq; // 0x28
    char pad_29[0x7];
    System::String* _Keyword; // 0x30
    bool _IsUseRecuestCtrSupprt; // 0x38
    char pad_39[0x7];
    System::Guid _EnemyVoiceControlTrackGuid; // 0x40
}; // Size: 0x60
#pragma pack(pop)
