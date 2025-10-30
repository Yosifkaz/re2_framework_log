#pragma once
#include "..\Object.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::simplewwise::StreamingGeometryManager : public via::Object {
public:
    class WrappedArrayContainer_IdTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_LoadedIdTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_UnloadedIdTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    char pad_8[0x158];
}; // Size: 0x160
#pragma pack(pop)
