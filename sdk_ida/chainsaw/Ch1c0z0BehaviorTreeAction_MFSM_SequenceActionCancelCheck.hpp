#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\EnemyCommonActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_SequenceActionCancelCheck : public chainsaw::EnemyCommonActionBase {
public:
    class TriggerType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0x48
    via::motion::Motion* _Motion_k__BackingField; // 0x50
    System::Guid _UniqueTrackTaskID_k__BackingField; // 0x58
}; // Size: 0x78
#pragma pack(pop)
