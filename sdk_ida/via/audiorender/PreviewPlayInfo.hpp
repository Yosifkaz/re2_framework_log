#pragma once
#include "..\clr\ManagedObject.hpp"
class via::audiorender::PreviewPlayInfo;
class System::String;
#pragma pack(push, 1)
class via::audiorender::PreviewPlayInfo : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_BusIdTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::audiorender::PreviewPlayInfo::WrappedArrayContainer_BusIdTbl* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::audiorender::PreviewPlayInfo* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_EffectResourcePathTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::audiorender::PreviewPlayInfo::WrappedArrayContainer_EffectResourcePathTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::audiorender::PreviewPlayInfo* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x38];
}; // Size: 0x48
#pragma pack(pop)
