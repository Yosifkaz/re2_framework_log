#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
class via::motion::Motion;
class chainsaw::Ch3a8z0HeadUpdater;
class chainsaw::Ch3a8z0BodyUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_FatalHookShotAdjustNullOffsetAndRotate : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    float _AdjustSpeed; // 0x40
    bool useRateY; // 0x44
    char pad_45[0x3];
    float _AdjustSpeed_Y; // 0x48
    char pad_4c[0x4];
    chainsaw::Ch3a8z0BodyUpdater* __Ch3a8z0BodyUpdater_k__BackingField; // 0x50
    chainsaw::Ch3a8z0HeadUpdater* __Ch3a8z0HeadUpdater_k__BackingField; // 0x58
    int32_t _EnableGetAnimationMoveLayer_k__BackingField; // 0x60
    bool _StartAdjust_k__BackingField; // 0x64
    char pad_65[0x3];
    via::motion::Motion* __Motion_k__BackingField; // 0x68
    System::Guid _TaskGuid_k__BackingField; // 0x70
    via::GameObject* _TargetEm; // 0x90
    char pad_98[0x8];
}; // Size: 0xa0
#pragma pack(pop)
