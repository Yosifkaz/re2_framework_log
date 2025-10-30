#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::landscape::AreaInfo;
class via::landscape::AreaDivision;
#pragma pack(push, 1)
class via::landscape::AreaDivision : public via::Component {
public:
    class WrappedArrayContainer_AreaInfo : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::landscape::AreaInfo* __2__current; // 0x18
            via::landscape::AreaDivision::WrappedArrayContainer_AreaInfo* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::landscape::AreaDivision* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
