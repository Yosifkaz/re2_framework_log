#pragma once
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
class chainsaw::EnemyBodyUpdater;
class chainsaw::GmDoor;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyRotationBody : public chainsaw::BehaviorTreeActionBase {
public:
    class RotationType__ {
    }; // Size: 0x0

    class DirectionType__ {
    }; // Size: 0x0

    class FinishType__ {
    }; // Size: 0x0

    class RotationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FinishType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RotationType; // 0x20
    float _TypeParam; // 0x24
    int32_t _DirectionType; // 0x28
    bool isInverse; // 0x2c
    bool isRotationXZ; // 0x2d
    char pad_2e[0x2];
    int32_t _FinishType; // 0x30
    bool isForceActionTargetUpdateTargetInfo; // 0x34
    char pad_35[0x3];
    chainsaw::EnemyBodyUpdater* _BodyUpdater; // 0x38
    chainsaw::EnemyHeadUpdater* _HeadUpdater; // 0x40
    bool isFinishAction; // 0x48
    char pad_49[0x7];
    chainsaw::GmDoor* Door; // 0x50
}; // Size: 0x58
#pragma pack(pop)
