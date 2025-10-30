#pragma once
#include "..\clr\ManagedObject.hpp"
class via::render::MaterialCutSection;
class via::render::MaterialCutConfig;
#pragma pack(push, 1)
class via::render::MaterialCutConfig : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_MaterialCutSection : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MaterialCutSection* __2__current; // 0x18
            via::render::MaterialCutConfig::WrappedArrayContainer_MaterialCutSection* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::MaterialCutConfig* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
