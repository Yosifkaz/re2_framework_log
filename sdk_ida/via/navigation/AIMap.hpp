#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::navigation::MapHandle;
class via::navigation::SectionManagerHandle;
class via::navigation::AIMap;
#pragma pack(push, 1)
class via::navigation::AIMap : public via::Component {
public:
    class WrappedArrayContainer_Maps : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::MapHandle* __2__current; // 0x18
            via::navigation::AIMap::WrappedArrayContainer_Maps* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::AIMap* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Managers : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::SectionManagerHandle* __2__current; // 0x18
            via::navigation::AIMap::WrappedArrayContainer_Managers* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::AIMap* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x28];
}; // Size: 0x58
#pragma pack(pop)
