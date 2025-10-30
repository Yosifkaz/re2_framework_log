#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::VariableColliderShape__;
class chainsaw::NameHash__;
class chainsaw::EnemyVoiceController;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::character::ch1f6z0::ActionPosition_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::VariableColliderShape___;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class __c__DisplayClass130_0 {
    public:
        char pad_0[0x10];
        chainsaw::NameHash__* skipAreaNames; // 0x10
    }; // Size: 0x18

    chainsaw::EnemyVoiceController* _EnemyVoiceController_k__BackingField; // 0x420
    float _ActionTransitTime_k__BackingField; // 0x428
    float _AngryTransitTime_k__BackingField; // 0x42c
    float _ClimaxTransitTime_k__BackingField; // 0x430
    uint32_t _ActionGroupRandomSeed_k__BackingField; // 0x434
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::character::ch1f6z0::ActionPosition_* _ActionPositionDB_k__BackingField; // 0x438
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::VariableColliderShape___* _ActionAreaNodeDB_k__BackingField; // 0x440
    chainsaw::VariableColliderShape__* _DownAreas_k__BackingField; // 0x448
    float _FallLimitY_k__BackingField; // 0x450
    int32_t _NextPointIndex_k__BackingField; // 0x454
    int32_t _CurrentPointIndex_k__BackingField; // 0x458
    int32_t _LastPointIndex_k__BackingField; // 0x45c
    via::vec3 _MoveTargetPosition_k__BackingField; // 0x460
    char pad_47c[0x4];
    via::vec3 _MoveTargetDirection_k__BackingField; // 0x480
    char pad_49c[0x4];
    via::vec3 _AttackPlungeDirection_k__BackingField; // 0x4a0
    char pad_4bc[0x4];
}; // Size: 0x4c0
#pragma pack(pop)
