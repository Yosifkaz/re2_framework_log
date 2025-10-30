#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Action_1_chainsaw::SplineUserdata_;
class chainsaw::SplineUserdata;
#pragma pack(push, 1)
class chainsaw::GimmickActorMovePathController : public chainsaw::AppBehaviorBase {
public:
    class FollowType__ {
    }; // Size: 0x0

    class FollowType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsAtTail_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Action_1_chainsaw::SplineUserdata_* OnSetData; // 0x58
    chainsaw::SplineUserdata* _RefMovePathData; // 0x60
    float _MoveSpeed; // 0x68
    char pad_6c[0x4];
    via::vec3 _PrevPosition; // 0x70
    char pad_8c[0x4];
    via::vec3 _TargetPosition; // 0x90
    char pad_ac[0x4];
    bool _AlongedMovePath; // 0xb0
    char pad_b1[0x3];
    float _AlongRange; // 0xb4
    char pad_b8[0x8];
    via::vec3 _AdvancePosition; // 0xc0
    char pad_dc[0x4];
}; // Size: 0xe0
#pragma pack(pop)
