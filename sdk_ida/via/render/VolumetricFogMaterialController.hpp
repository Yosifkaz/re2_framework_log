#pragma once
#include "..\clr\ManagedObject.hpp"
class via::render::VolumetricFogMaterialController;
class via::render::VolumetricFogMaterialParamWrapper;
#pragma pack(push, 1)
class via::render::VolumetricFogMaterialController : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_MaterialParamWrapper : public via::clr::ManagedObject {
    public:
        class _GetEnumerator8556211225402875074 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::VolumetricFogMaterialParamWrapper* __2__current; // 0x18
            via::render::VolumetricFogMaterialController::WrappedArrayContainer_MaterialParamWrapper* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::VolumetricFogMaterialController* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
