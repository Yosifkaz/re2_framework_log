#pragma once
#include ".\AppUserdataBase.hpp"
class LinkEnemyRangeParam;
#pragma pack(push, 1)
class chainsaw::EnemyLinkRangeParamUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::EnemyManager::LinkEnemyRangeParam* _LinkEnemyRangeParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)
