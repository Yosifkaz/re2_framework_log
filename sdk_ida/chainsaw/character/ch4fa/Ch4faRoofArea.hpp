#pragma once
#include ".\Ch4faAreaBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::vec3__;
class chainsaw::VariableColliderShape;
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::Ch4faRoofArea : public chainsaw::character::ch4fa::Ch4faAreaBase {
public:
    class RoofArea : public chainsaw::character::ch4fa::Ch4faAreaBase::AreaMethodBase {
    public:
        class MoveTargetList : public chainsaw::AppObjectBase {
        public:
            via::vec3__* _Positions; // 0x10
        }; // Size: 0x18

        class MoveTargetList__ {
        }; // Size: 0x0

        chainsaw::VariableColliderShape* _RoofAreaShape; // 0x10
        chainsaw::VariableColliderShape__* _PossibleJumpSpearAttackAreaShapes; // 0x18
        chainsaw::character::ch4fa::Ch4faRoofArea::RoofArea::MoveTargetList__* _MoveTargetPositions; // 0x20
        via::vec3__* _OnRoofAreaAppearPoints; // 0x28
    }; // Size: 0x30

    class RoofArea__ {
    }; // Size: 0x0

    class Area : public chainsaw::character::ch4fa::Ch4faAreaBase::AreaBase {
    public:
        chainsaw::character::ch4fa::Ch4faRoofArea::RoofArea__* _RoofAreas; // 0x10
    }; // Size: 0x18

    class Area__ {
    }; // Size: 0x0

    chainsaw::character::ch4fa::Ch4faRoofArea::Area__* _Areas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
