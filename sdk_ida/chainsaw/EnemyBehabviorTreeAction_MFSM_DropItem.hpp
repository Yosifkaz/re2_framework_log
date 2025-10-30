#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::AsyncCastRay;
class chainsaw::DropItemContext;
class chainsaw::EnemyHeadUpdater;
class chainsaw::ValueTrigger_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::EnemyBehabviorTreeAction_MFSM_DropItem : public chainsaw::CharacterBehaviorTreeActionBase {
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
    int32_t _PositionType; // 0x2c
    bool _ForcePickup; // 0x30
    char pad_31[0x7];
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x38
    chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x40
    bool _IsBusy_CastRay_k__BackingField; // 0x48
    char pad_49[0x7];
    System::Guid _DropItemTaskGuid_k__BackingField; // 0x50
}; // Size: 0x70
#pragma pack(pop)
