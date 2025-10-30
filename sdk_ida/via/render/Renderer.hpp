#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Float4.hpp"
#include "..\Object.hpp"
class System::String;
#pragma pack(push, 1)
class via::render::Renderer : public via::Object {
public:
    class WrappedArrayContainer_UserGlobalParamSlot : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Float4 __2__current; // 0x14
        }; // Size: 0x34

    }; // Size: 0x10

    class WrappedArrayContainer_DisplayMode : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_DisplayName : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    char pad_8[0x444f8];
}; // Size: 0x44500
#pragma pack(pop)
