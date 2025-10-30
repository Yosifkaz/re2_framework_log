#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    via::Range _AttackRange; // 0x1b0
    via::Range _BattleNearDistanceRange; // 0x1c8
    float _Turn180ThretholdAngleDeg; // 0x1e0
    float _LookAttackOwnerTime; // 0x1e4
    float _LookAttackOwnerReleaseTime; // 0x1e8
    float _DorpPartsHatBlowPower; // 0x1ec
    bool _AutoFootLockEnable; // 0x1f0
    char pad_1f1[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
