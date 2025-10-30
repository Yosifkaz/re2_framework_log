#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::AsyncCastRay;
class chainsaw::EnemyHeadUpdater;
class chainsaw::ValueTrigger_1_System::Boolean_;
class chainsaw::AOEnemySafetyItemDropPoint;
#pragma pack(push, 1)
class chainsaw::EnemyBehabviorTreeAction_MFSM_SafetyDropItem : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TimingType__ {
    }; // Size: 0x0

    class Position__ {
    }; // Size: 0x0

    class TimingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Position : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x28
    char pad_2c[0x4];
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x38
    bool _IsBusy_CastRay_k__BackingField; // 0x40
    char pad_41[0x7];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x48
    System::Guid _DropItemTaskGuid_k__BackingField; // 0x50
}; // Size: 0x70
#pragma pack(pop)
