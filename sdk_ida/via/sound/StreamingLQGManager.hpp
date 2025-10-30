#pragma once
#include "..\AABB.hpp"
#include "..\Object.hpp"
#include "..\clr\ManagedObject.hpp"
class via::AABB__;
#pragma pack(push, 1)
class via::sound::StreamingLQGManager : public via::Object {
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

    class WrappedArrayContainer_LQGsAABBTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::AABB __2__current; // 0x20
        }; // Size: 0x5c

    }; // Size: 0x10

    class WrappedArrayContainer_NumLQGTbl : public via::clr::ManagedObject {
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

    class WrappedArrayContainer_LQGAABBTblTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::AABB__* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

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

    class WrappedArrayContainer_LoadedLQGsAABBTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::AABB __2__current; // 0x20
        }; // Size: 0x5c

    }; // Size: 0x10

    class WrappedArrayContainer_LoadedNumLQGTbl : public via::clr::ManagedObject {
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

    class WrappedArrayContainer_LoadedLQGAABBTblTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::AABB__* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    char pad_8[0x168];
}; // Size: 0x170
#pragma pack(pop)
