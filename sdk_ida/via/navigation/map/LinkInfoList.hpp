#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::navigation::map::LinkInfo;
class via::navigation::map::LinkInfoList;
#pragma pack(push, 1)
class via::navigation::map::LinkInfoList : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Link : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::navigation::map::LinkInfo* __2__current; // 0x18
            via::navigation::map::LinkInfoList::WrappedArrayContainer_Link* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::navigation::map::LinkInfoList* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
