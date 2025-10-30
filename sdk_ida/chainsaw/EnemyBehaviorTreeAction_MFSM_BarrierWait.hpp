#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_BarrierWait : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class CheckInfo : public via::clr::ManagedObject {
    public:
        int32_t CheckTacticsType; // 0x10
        float CancelDist; // 0x14
        float CancelHeight; // 0x18
    }; // Size: 0x1c

    class CheckInfo__ {
    }; // Size: 0x0

    chainsaw::EnemyBehaviorTreeAction_MFSM_BarrierWait::CheckInfo__* checkInfoArray; // 0x28
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
