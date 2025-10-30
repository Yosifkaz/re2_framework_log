#pragma once
#include "..\via\Range.hpp"
#include "..\via\RangeI.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    via::Range _StealthKillAngle; // 0x1b0
    char pad_1c8[0x4];
    via::Range _RageDashTime; // 0x1cc
    float _ShotGunStunSmallRate; // 0x1e4
    int32_t _WeakFlashDamage; // 0x1e8
    float _IkDamageBlendRate; // 0x1ec
    float _IkDamageWaitTime; // 0x1f0
    via::Range _ForceHearingTime; // 0x1f4
    float _HearingAttackUpdateDist; // 0x20c
    float _NoSensorTime; // 0x210
    float _PlDamageNoTouchTime; // 0x214
    float _FlashDamageGannardDist; // 0x218
    float _BellDashDist; // 0x21c
    via::Range _AttackIdleFindTime; // 0x220
    bool _IsAttackRayCheck; // 0x238
    bool _isUseAnimWeaponPushback; // 0x239
    char pad_23a[0x2];
    float _ModeChangeHP; // 0x23c
    float _FriendLoiteringDist; // 0x240
    float _MoveSpeedRate; // 0x244
}; // Size: 0x248
#pragma pack(pop)
