#pragma once
#include ".\Constraint.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::JointExprGraphLayer;
class via::motion::JointExprGraph;
#pragma pack(push, 1)
class via::motion::JointExprGraph : public via::motion::Constraint {
public:
    class WrappedArrayContainer_Layer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::JointExprGraphLayer* __2__current; // 0x18
            via::motion::JointExprGraph::WrappedArrayContainer_Layer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::JointExprGraph* _object; // 0x10
    }; // Size: 0x18

    char pad_40[0x30];
}; // Size: 0x70
#pragma pack(pop)
