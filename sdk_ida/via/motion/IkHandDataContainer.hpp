#pragma once
#include "..\clr\ManagedObject.hpp"
class via::motion::IkFingerData;
class via::motion::IkHandDataContainer;
#pragma pack(push, 1)
class via::motion::IkHandDataContainer : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_FingerData : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkFingerData* __2__current; // 0x18
            via::motion::IkHandDataContainer::WrappedArrayContainer_FingerData* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkHandDataContainer* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x98];
}; // Size: 0xa8
#pragma pack(pop)
