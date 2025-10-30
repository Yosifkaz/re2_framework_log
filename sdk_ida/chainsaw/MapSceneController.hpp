#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::MapSceneOutlineGuiBehavior;
class chainsaw::MapScenePlaneGuiBehavior;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::MapSceneController : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::MapSceneOutlineGuiBehavior* OutlineBehavior; // 0x58
    chainsaw::MapScenePlaneGuiBehavior* PlaneBehavior; // 0x60
    share::MutexObject* OutlineBehaviorLock; // 0x68
    share::MutexObject* PlaneBehaviorLock; // 0x70
}; // Size: 0x78
#pragma pack(pop)
