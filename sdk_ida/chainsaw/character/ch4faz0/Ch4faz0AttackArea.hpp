#pragma once
#include "..\ch4fa\Ch4faAreaBase.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::VariableColliderShape__;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::character::ch4faz0::Ch4faz0AttackArea : public chainsaw::character::ch4fa::Ch4faAreaBase {
public:
    class Area__ {
    }; // Size: 0x0

    class Area : public chainsaw::character::ch4fa::Ch4faAreaBase::AreaBase {
    public:
        chainsaw::VariableColliderShape__* _TargetArea; // 0x10
        chainsaw::VariableColliderShape__* _AttackArea; // 0x18
        uint32_t _AreaAttackFlags; // 0x20
        char pad_24[0x4];
        chainsaw::character::ch4faz0::Ch4faz0AttackArea::AreaEdgePoints__* _AttackAreaEdgePoints; // 0x28
    }; // Size: 0x30

    class AreaEdgePoints : public chainsaw::AppObjectBase {
    public:
        via::vec3__* _List; // 0x10
    }; // Size: 0x18

    class AreaEdgePoints__ {
    }; // Size: 0x0

    chainsaw::character::ch4faz0::Ch4faz0AttackArea::Area__* _Areas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
