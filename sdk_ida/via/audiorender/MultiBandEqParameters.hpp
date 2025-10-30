#pragma once
#include ".\EffectParametersBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::audiorender::MultiBandEqUnitParameters;
class via::audiorender::MultiBandEqParameters;
#pragma pack(push, 1)
class via::audiorender::MultiBandEqParameters : public via::audiorender::EffectParametersBase {
public:
    class WrappedArrayContainer_Unit : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::audiorender::MultiBandEqUnitParameters* __2__current; // 0x18
            via::audiorender::MultiBandEqParameters::WrappedArrayContainer_Unit* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::audiorender::MultiBandEqParameters* _object; // 0x10
    }; // Size: 0x18

    char pad_20[0x18];
}; // Size: 0x38
#pragma pack(pop)
