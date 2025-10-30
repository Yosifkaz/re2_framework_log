#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_TacticalAmmoPartsOFF : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsPartsOff; // 0x20
    char pad_21[0x7];
    via::render::Mesh* _Mesh; // 0x28
}; // Size: 0x30
#pragma pack(pop)
