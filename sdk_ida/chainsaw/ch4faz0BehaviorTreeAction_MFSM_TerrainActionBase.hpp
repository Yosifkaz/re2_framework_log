#pragma once
#include "..\System\Guid.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch4faz0BehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ch4faz0BehaviorTreeAction_MFSM_TerrainActionBase : public chainsaw::Ch4faz0BehaviorTreeAction_MFSM_Base {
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

    char pad_78[0x18];
}; // Size: 0x90
#pragma pack(pop)
