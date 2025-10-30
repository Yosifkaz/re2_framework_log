#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class chainsaw::character::ch1d3z0::SwarmParam;
class chainsaw::Accessor_Ch1d3z0BtUserVariables;
class chainsaw::Ch1d3z0BattleController;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    chainsaw::Accessor_Ch1d3z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x420
    chainsaw::Ch1d3z0BattleController* _BattleController_k__BackingField; // 0x428
    float _CurrentModeTime_k__BackingField; // 0x430
    int32_t _NextMode_k__BackingField; // 0x434
    float _NavigationRecalcTimer_k__BackingField; // 0x438
    bool _HasCalledFindVoice_k__BackingField; // 0x43c
    char pad_43d[0x3];
    float _PlayerDistance_k__BackingField; // 0x440
    char pad_444[0x4];
    chainsaw::character::ch1d3z0::SwarmParam* _CurrentSwarmParam_k__BackingField; // 0x448
    float _ReadyToCamouflageTimer_k__BackingField; // 0x450
    bool _HasRegisteredCamouflage_k__BackingField; // 0x454
    char pad_455[0x3];
    int32_t _ModeRestrictionByArea_k__BackingField; // 0x458
    char pad_45c[0x4];
    via::vec3 _ForceMoveTargetPosition_k__BackingField; // 0x460
    char pad_47c[0x4];
    bool _ForceMove_WatchPL_k__BackingField; // 0x480
    char pad_481[0x7];
    chainsaw::Timer* _GroupInstructionTimer_k__BackingField; // 0x488
    bool _CanGrapple_k__BackingField; // 0x490
    char pad_491[0x3];
    float _DeadTimer_k__BackingField; // 0x494
    float _BackAttackTimer_k__BackingField; // 0x498
    int32_t _GroupGuestID; // 0x49c
}; // Size: 0x4a0
#pragma pack(pop)
