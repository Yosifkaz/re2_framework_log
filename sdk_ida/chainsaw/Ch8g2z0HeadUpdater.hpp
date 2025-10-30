#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Accessor_Ch8g2z0BtUserVariables;
#pragma pack(push, 1)
class chainsaw::Ch8g2z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class ThinkMoveMode__ {
    }; // Size: 0x0

    class ThinkMoveMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _CounterAttack; // 0x420
    char pad_421[0x3];
    int32_t _ThinkMode_k__BackingField; // 0x424
    char pad_428[0x8];
    via::vec3 _ForceMoveGotoPos_k__BackingField; // 0x430
    char pad_44c[0x4];
    float _CountDownTimer_k__BackingField; // 0x450
    float _LoiteringTargetUpdateInterval; // 0x454
    bool _IsAttackedFromSetBox; // 0x458
    char pad_459[0x3];
    int32_t _SnakeAttackResultFromSetBox; // 0x45c
}; // Size: 0x460
#pragma pack(pop)
