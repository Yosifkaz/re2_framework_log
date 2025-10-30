#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBase;
class StratumBool__;
class chainsaw::TimelineEventEnvTransRequestSetting;
#pragma pack(push, 1)
class chainsaw::CustomGimmickTimelineEventEnvTransController : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::RuleStratum::StratumBool__* _BanRule; // 0x50
    via::GameObjectRef _TargetGameObject; // 0x58
}; // Size: 0x88
#pragma pack(pop)
