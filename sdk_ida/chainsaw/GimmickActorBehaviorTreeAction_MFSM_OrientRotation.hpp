#pragma once
#include "..\System\Guid.hpp"
#include ".\GimmickActorBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::DampingParam;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_OrientRotation : public chainsaw::GimmickActorBehaviorTreeAction_MFSM_Base {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TaskGuid_k__BackingField; // 0x28
    float _ElapsedSecond_k__BackingField; // 0x48
    int32_t _Type; // 0x4c
    chainsaw::DampingParam* _Param; // 0x50
    bool _UseTrack; // 0x58
    char pad_59[0x7];
    chainsaw::DampingRangeFloat* _DampingAngle_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
