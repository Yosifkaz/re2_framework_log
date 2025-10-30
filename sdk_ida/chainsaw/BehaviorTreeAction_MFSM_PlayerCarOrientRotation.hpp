#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeAction_MFSM_OrientRotation.hpp"
class chainsaw::Timer;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_PlayerCarOrientRotation : public chainsaw::BehaviorTreeAction_MFSM_OrientRotation {
public:
    class RotateTarget__ {
    }; // Size: 0x0

    class RotateTarget : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _CurrentTarget_k__BackingField; // 0x80
    char pad_84[0x4];
    chainsaw::PlayerBaseContext* _PlayerContext_k__BackingField; // 0x88
    chainsaw::Timer* _WallAlongIntervalTimer_k__BackingField; // 0x90
    chainsaw::PlayerHeadUpdater* _PlayerHead_k__BackingField; // 0x98
    via::vec3 _PreMoveDirection_k__BackingField; // 0xa0
    uint32_t _IgnoreTarget; // 0xbc
    uint32_t _ExclusiveParam; // 0xc0
    char pad_c4[0x4];
    chainsaw::DampingParam* _Param_Normal; // 0xc8
    chainsaw::DampingParam* _Param_Partner; // 0xd0
    chainsaw::DampingParam* _Param_LightArea; // 0xd8
    chainsaw::DampingParam* _Param_Close; // 0xe0
    bool EnableForceTrackRotation; // 0xe8
    bool firstUpdate; // 0xe9
    char pad_ea[0x6];
}; // Size: 0xf0
#pragma pack(pop)
