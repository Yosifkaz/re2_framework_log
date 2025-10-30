#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::IntelligentActionPropertyUserData;
class chainsaw::PartnerBattleParamUserData;
class chainsaw::PartnerMoveParamUserData;
class chainsaw::PartnerAIMapParamUserData;
class chainsaw::PartnerWalkActingSettingsUserData;
#pragma pack(push, 1)
class chainsaw::PartnerCommonParameter : public chainsaw::AppBehaviorBase {
public:
    chainsaw::IntelligentActionPropertyUserData* _IntelligentActionPropertyUserData; // 0x50
    chainsaw::PartnerMoveParamUserData* _MoveParamUserData; // 0x58
    chainsaw::PartnerBattleParamUserData* _BattleParamUserData; // 0x60
    chainsaw::PartnerAIMapParamUserData* _AIMapParamUserData; // 0x68
    chainsaw::PartnerWalkActingSettingsUserData* _WalkActingUserData; // 0x70
}; // Size: 0x78
#pragma pack(pop)
