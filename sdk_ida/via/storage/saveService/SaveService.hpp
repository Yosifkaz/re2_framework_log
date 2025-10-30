#pragma once
#include "..\..\Object.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::storage::saveService::SaveFileDetail;
#pragma pack(push, 1)
class via::storage::saveService::SaveService : public via::Object {
public:
    class WrappedArrayContainer_SaveFileDetailTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::storage::saveService::SaveFileDetail* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    char pad_8[0x2b0];
}; // Size: 0x2b8
#pragma pack(pop)
