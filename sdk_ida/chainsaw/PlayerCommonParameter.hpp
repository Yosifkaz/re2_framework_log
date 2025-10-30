#pragma once
#include ".\CharacterParameter.hpp"
class chainsaw::PlayerCommonParamUserData;
class chainsaw::PlayerSensorParamUserData;
class chainsaw::PlayerActingSettingsUserData;
class chainsaw::PlayerConditionUserData;
class chainsaw::PlayerActionTransitionUserData;
class chainsaw::PlayerTalkActingSettingsUserData;
#pragma pack(push, 1)
class chainsaw::PlayerCommonParameter : public chainsaw::CharacterParameter {
public:
    chainsaw::PlayerSensorParamUserData* _PlayerSensorParamUserData; // 0xa8
    chainsaw::PlayerCommonParamUserData* _PlayerCommonParamUserData; // 0xb0
    chainsaw::PlayerCommonParamUserData* _PlayerCommonParamUserData_Assisted; // 0xb8
    chainsaw::PlayerCommonParamUserData* _PlayerCommonParamUserData_Hardcore; // 0xc0
    chainsaw::PlayerCommonParamUserData* _PlayerCommonParamUserData_Professional; // 0xc8
    chainsaw::PlayerActingSettingsUserData* _PlayerActingSettingsUserData; // 0xd0
    chainsaw::PlayerConditionUserData* _MotionFsmConditionUserData; // 0xd8
    chainsaw::PlayerConditionUserData* _BehaviorTreeConditionUserData; // 0xe0
    chainsaw::PlayerActionTransitionUserData* _ActionTransitionUserData; // 0xe8
    chainsaw::PlayerTalkActingSettingsUserData* _PlayerTalkActingSettingsUserData; // 0xf0
}; // Size: 0xf8
#pragma pack(pop)
