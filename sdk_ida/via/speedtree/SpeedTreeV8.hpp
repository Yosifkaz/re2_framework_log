#pragma once
#include "..\render\RenderEntity.hpp"
#include "..\clr\ManagedObject.hpp"
class via::speedtree::SpeedTreeV8;
class via::render::MaterialParam;
#pragma pack(push, 1)
class via::speedtree::SpeedTreeV8 : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_Materials : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MaterialParam* __2__current; // 0x18
            via::speedtree::SpeedTreeV8::WrappedArrayContainer_Materials* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::speedtree::SpeedTreeV8* _object; // 0x10
    }; // Size: 0x18

    char pad_498[0x7b8];
}; // Size: 0xc50
#pragma pack(pop)
