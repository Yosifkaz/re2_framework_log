#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PitchOnlyGroundIkUnit;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_PitchOnlyGroundIkOFF : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class ApplyType__ {
    }; // Size: 0x0

    class ApplyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ApplyType; // 0x28
    char pad_2c[0x4];
    chainsaw::PitchOnlyGroundIkUnit* _GroundIkUnit_k__BackingField; // 0x30
    System::Guid _TaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
