#pragma once
#include ".\CharacterConfiguration.hpp"
class chainsaw::NoticePointConfiguration;
class chainsaw::EnemyVoiceControlConfiguration;
#pragma pack(push, 1)
class chainsaw::EnemyConfiguration : public chainsaw::CharacterConfiguration {
public:
    chainsaw::NoticePointConfiguration* _NoticePointConfiguration; // 0x68
    chainsaw::EnemyVoiceControlConfiguration* _EnemyVoiceControlConfiguration; // 0x70
}; // Size: 0x78
#pragma pack(pop)
