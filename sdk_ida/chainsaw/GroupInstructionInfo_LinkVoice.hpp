#pragma once
#include ".\EnemyGroupInstructionInfoBase.hpp"
#pragma pack(push, 1)
class chainsaw::GroupInstructionInfo_LinkVoice : public chainsaw::EnemyGroupInstructionInfoBase {
public:
    int32_t linkVoiceID; // 0x14
    int32_t voiceType; // 0x18
    int32_t linkGroupID; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
