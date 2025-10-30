#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::TimelineEventActorEnemy;
#pragma pack(push, 1)
class chainsaw::Ch8g0z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    bool _CounterAttack; // 0x420
    char pad_421[0x3];
    int32_t _ThinkMoveMode_k__BackingField; // 0x424
    bool _IsRequestBigBreakDash_k__BackingField; // 0x428
    bool _IsRequestStep_k__BackingField; // 0x429
    bool _IsRequestBlowDamage_k__BackingField; // 0x42a
    bool _IsLastAttack_k__BackingField; // 0x42b
    char pad_42c[0x4];
    via::vec3 _TargetEnemyPos_k__BackingField; // 0x430
    char pad_44c[0x4];
    via::vec3 _GotoPos_k__BackingField; // 0x450
    char pad_46c[0x4];
}; // Size: 0x470
#pragma pack(pop)
