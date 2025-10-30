#pragma once
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_Dead : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    float Delay; // 0x60
    float _Timer_k__BackingField; // 0x64
    via::render::Mesh* _Mesh_k__BackingField; // 0x68
    uint32_t _MaterialIndex_k__BackingField; // 0x70
    uint32_t _ParamIndex_k__BackingField; // 0x74
}; // Size: 0x78
#pragma pack(pop)
