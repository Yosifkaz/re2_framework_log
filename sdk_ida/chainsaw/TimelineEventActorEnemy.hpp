#pragma once
#include ".\AppTimelineEventActorBase.hpp"
#include "..\System\Enum.hpp"
class via::Transform;
class chainsaw::EnemyBodyUpdater;
class System::Collections::Generic::List_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorEnemy : public chainsaw::AppTimelineEventActorBase {
public:
    class SleepState__ {
    }; // Size: 0x0

    class SleepState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _DisableUpdateShadowCast_k__BackingField; // 0xe8
    char pad_e9[0x7];
    chainsaw::EnemyBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0xf0
    int32_t _SleepState; // 0xf8
    bool _TempRootScaleDisabled; // 0xfc
    char pad_fd[0x3];
    via::Transform* _Parent; // 0x100
    System::Collections::Generic::List_1_via::GameObject_* _WeaponList; // 0x108
}; // Size: 0x110
#pragma pack(pop)
