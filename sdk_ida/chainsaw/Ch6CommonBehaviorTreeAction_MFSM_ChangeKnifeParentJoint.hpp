#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_ChangeKnifeParentJoint : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    float _StartFrame; // 0x40
    float _EndFrame; // 0x44
    char pad_48[0x8];
    via::vec3 _OffsetPos; // 0x50
    char pad_6c[0x4];
    bool __StartAdjust_k__BackingField; // 0x70
    char pad_71[0x3];
    int32_t _EnableGetAnimationMoveLayer_k__BackingField; // 0x74
    bool __StartChange_k__BackingField; // 0x78
    bool __EndChange_k__BackingField; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)
