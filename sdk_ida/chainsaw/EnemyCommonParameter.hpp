#pragma once
#include ".\CharacterParameter.hpp"
class chainsaw::EnemyCommonParamUserData;
#pragma pack(push, 1)
class chainsaw::EnemyCommonParameter : public chainsaw::CharacterParameter {
public:
    chainsaw::EnemyCommonParamUserData* _EnemyCommonParamUserData; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
