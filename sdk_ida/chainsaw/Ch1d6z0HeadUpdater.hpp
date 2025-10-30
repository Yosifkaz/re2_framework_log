#pragma once
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyMoveUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class LightingType__ {
    }; // Size: 0x0

    class LightingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _AttackConditionTimer_k__BackingField; // 0x420
    int32_t _NowLightingType_k__BackingField; // 0x424
    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x428
    float _DoorZoneBlockTimer; // 0x430
    float _DoorZoneNonBlockTimer; // 0x434
    float _IsForceMoveHomecomingEndTimer; // 0x438
    char pad_43c[0x4];
}; // Size: 0x440
#pragma pack(pop)
