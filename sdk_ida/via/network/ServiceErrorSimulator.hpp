#pragma once
#include "..\clr\ManagedObject.hpp"
class via::network::ServiceErrorSimulator;
class System::String;
#pragma pack(push, 1)
class via::network::ServiceErrorSimulator : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_ErrorLevelStrTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::network::ServiceErrorSimulator::WrappedArrayContainer_ErrorLevelStrTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::ServiceErrorSimulator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ErrorMethodStrTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::network::ServiceErrorSimulator::WrappedArrayContainer_ErrorMethodStrTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::ServiceErrorSimulator* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ErrorCauseStrTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::network::ServiceErrorSimulator::WrappedArrayContainer_ErrorCauseStrTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::ServiceErrorSimulator* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x80];
}; // Size: 0x90
#pragma pack(pop)
