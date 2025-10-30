#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::navigation::map::PathInfo;
class via::navigation::map::LinkInfo;
class via::navigation::map::LinkArray;
#pragma pack(push, 1)
class via::navigation::map::LinkArray : public via::clr::ManagedObject {
public:
    class _GetEnumerator_d__6 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::navigation::map::LinkInfo* __2__current; // 0x18
        via::navigation::map::LinkArray* __4__this; // 0x20
        int32_t _i_5__2; // 0x28
    }; // Size: 0x2c

    via::navigation::map::PathInfo* _Owner; // 0x10
}; // Size: 0x18
#pragma pack(pop)
