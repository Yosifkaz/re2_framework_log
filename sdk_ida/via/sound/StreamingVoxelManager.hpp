#pragma once
#include "..\vec3.hpp"
#include "..\Uint3.hpp"
#include "..\Object.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::sound::StreamingVoxelManager : public via::Object {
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

    class WrappedArrayContainer_VoxelSizeTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_StandardTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::vec3 __2__current; // 0x20
        }; // Size: 0x3c

    }; // Size: 0x10

    class WrappedArrayContainer_NumVoxelDBMTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Uint3 __2__current; // 0x14
        }; // Size: 0x30

    }; // Size: 0x10

    class WrappedArrayContainer_NumDBMTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Uint3 __2__current; // 0x14
        }; // Size: 0x30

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

    class WrappedArrayContainer_LoadedVoxelSizeTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_LoadedStandardTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::vec3 __2__current; // 0x20
        }; // Size: 0x3c

    }; // Size: 0x10

    class WrappedArrayContainer_LoadedNumVoxelDBMTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Uint3 __2__current; // 0x14
        }; // Size: 0x30

    }; // Size: 0x10

    class WrappedArrayContainer_LoadedNumDBMTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Uint3 __2__current; // 0x14
        }; // Size: 0x30

    }; // Size: 0x10

    char pad_8[0x1b0];
}; // Size: 0x1b8
#pragma pack(pop)
