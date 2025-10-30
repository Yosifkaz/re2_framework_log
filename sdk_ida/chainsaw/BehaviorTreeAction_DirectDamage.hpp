#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::userdata::VariableBoolHandle;
class chainsaw::CharacterBodyUpdater;
class chainsaw::SequenceTrackUpdater;
class chainsaw::ValueTrigger_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_DirectDamage : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _AttackDataID; // 0x20
    uint32_t _KeyNameHash; // 0x24
    bool _SelfDamage; // 0x28
    char pad_29[0x7];
    System::Guid _KillingFlag; // 0x30
    chainsaw::CharacterBodyUpdater* _Updater_k__BackingField; // 0x50
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x58
    System::Guid _DirectDamageTrackHandle_k__BackingField; // 0x60
    chainsaw::ValueTrigger_1_System::Boolean_* _AttackTrigger_k__BackingField; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
