#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::Cp11BrokenBuildingDeadCanceller : public chainsaw::AppBehaviorBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Step; // 0x50
    float SafetyTimer; // 0x54
    chainsaw::CharacterBodyUpdater* _TargetBody; // 0x58
    chainsaw::GroundAdsorber* _GroundAdsorber; // 0x60
}; // Size: 0x68
#pragma pack(pop)
