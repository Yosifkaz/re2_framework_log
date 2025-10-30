#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\Ch1f2z0AreaBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Ch1f2z0DifferentAttackPointRequest.hpp"
class via::vec3__;
class chainsaw::VariableColliderShape__;
class chainsaw::AsyncCastRay;
class System::Collections::Generic::List_1_chainsaw::Ch1f2z0AttackArea::Area_;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0AttackArea : public chainsaw::Ch1f2z0AreaBase {
public:
    class Area__ {
    }; // Size: 0x0

    class AreaEdgePoints : public chainsaw::AppObjectBase {
    public:
        via::vec3__* _List; // 0x10
    }; // Size: 0x18

    class AreaEdgePoints__ {
    }; // Size: 0x0

    class Area : public chainsaw::Ch1f2z0AreaBase::AreaBase {
    public:
        bool NeedTarget; // 0x20
        char pad_21[0x7];
        chainsaw::VariableColliderShape__* _TargetArea; // 0x28
        chainsaw::VariableColliderShape__* _AttackArea; // 0x30
        uint32_t _AreaAttackFlags; // 0x38
        char pad_3c[0x4];
        chainsaw::Ch1f2z0AttackArea::AreaEdgePoints__* _AttackAreaPoints; // 0x40
    }; // Size: 0x48

    class RequestInfo : public chainsaw::Ch1f2z0DifferentAttackPointRequest {
    public:
        class Step__ {
        }; // Size: 0x0

        class Step : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::vec3 TargetPos; // 0x10
        char pad_2c[0x4];
        via::vec3 PredictionPos; // 0x30
        char pad_4c[0x4];
        System::Nullable_1_via::vec3_ ResultPosition; // 0x50
        char pad_8c[0x4];
        chainsaw::AsyncCastRay* Cast; // 0x90
        char pad_98[0x8];
        via::vec3 Position; // 0xa0
        char pad_bc[0x4];
        System::Nullable_1_via::vec3_ AxisZ; // 0xc0
    }; // Size: 0xfc

    char pad_51[0x7];
    chainsaw::Ch1f2z0AttackArea::Area__* _Areas; // 0x58
}; // Size: 0x60
#pragma pack(pop)
