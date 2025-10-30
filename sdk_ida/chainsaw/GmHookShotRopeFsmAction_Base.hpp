#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::GmHookShotRope;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::GmHookShotRopeFsmAction_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::GmHookShotRope* _GmHookShotRope_k__BackingField; // 0x20
    via::render::Mesh* _Mesh_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
