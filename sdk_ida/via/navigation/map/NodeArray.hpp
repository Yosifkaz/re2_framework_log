#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::navigation::map::NodeInfo;
class via::navigation::map::NodeInfoList;
class via::navigation::map::NodeArray;
#pragma pack(push, 1)
class via::navigation::map::NodeArray : public via::clr::ManagedObject {
public:
    class _GetEnumerator_d__6 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::navigation::map::NodeInfo* __2__current; // 0x18
        via::navigation::map::NodeArray* __4__this; // 0x20
        int32_t _i_5__2; // 0x28
    }; // Size: 0x2c

    via::navigation::map::NodeInfoList* _Owner; // 0x10
}; // Size: 0x18
#pragma pack(pop)
