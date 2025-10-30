#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::AmbientOcclusionGeometryElement;
class via::render::AmbientOcclusionGeometry;
#pragma pack(push, 1)
class via::render::AmbientOcclusionGeometry : public via::Component {
public:
    class WrappedArrayContainer_AmbientOcclusionGeometryElementTbl : public via::clr::ManagedObject {
    public:
        class _GetEnu4134854900975143960 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::AmbientOcclusionGeometryElement* __2__current; // 0x18
            via::render::AmbientOcclusionGeometry::WrappedArrayContainer_AmbientOcclusionGeometryElementTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::AmbientOcclusionGeometry* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x20];
}; // Size: 0x50
#pragma pack(pop)
