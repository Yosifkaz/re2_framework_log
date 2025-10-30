#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DampingParam;
class chainsaw::ContextID;
class via::motion::Motion;
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_AdjustNullOffset : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class AdjustTargetType__ {
    }; // Size: 0x0

    class AdjustTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x30
    int32_t _TargetType; // 0x34
    float _AdjustSpeed; // 0x38
    float _AdjustRotateSpeed; // 0x3c
    float _HandAdjustSpeed; // 0x40
    float _HandAdjustFrame; // 0x44
    chainsaw::DampingParam* _HandAdjustDampingParam; // 0x48
    System::Guid _TaskGuid_k__BackingField; // 0x50
    via::vec3 TargetPos; // 0x70
    char pad_8c[0x4];
    via::motion::Motion* Motion; // 0x90
    int32_t TreeID; // 0x98
    bool EnableChangeAdjustSpeed; // 0x9c
    char pad_9d[0x3];
    chainsaw::DampingFloat* AdjustDamping; // 0xa0
    bool _FirstUpdate; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)
