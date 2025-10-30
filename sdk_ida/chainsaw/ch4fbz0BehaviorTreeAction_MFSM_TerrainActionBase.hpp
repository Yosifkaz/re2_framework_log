#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_TerrainActionBase : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    class Interpolate : public chainsaw::AppObjectBase {
    public:
        bool _XZOnly_k__BackingField; // 0x10
        char pad_11[0x7];
        via::GameObject* _TargetObject_k__BackingField; // 0x18
        float _Timer_k__BackingField; // 0x20
        float _Time_k__BackingField; // 0x24
        char pad_28[0x8];
        via::vec3 _TargetPos_k__BackingField; // 0x30
        char pad_4c[0x14];
    }; // Size: 0x60

    bool _Ground_k__BackingField; // 0x60
    bool _JumpUp_k__BackingField; // 0x61
    char pad_62[0x6];
    System::Guid _TrackTaskID_k__BackingField; // 0x68
}; // Size: 0x88
#pragma pack(pop)
