#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\CallbackInfo.hpp"
class via::simplewwise::BusMeteringCallbackInfo;
#pragma pack(push, 1)
class via::simplewwise::BusMeteringCallbackInfo : public via::simplewwise::CallbackInfo {
public:
    class WrappedArrayContainer_Peak : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::simplewwise::BusMeteringCallbackInfo::WrappedArrayContainer_Peak* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::simplewwise::BusMeteringCallbackInfo* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_TruePeak : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::simplewwise::BusMeteringCallbackInfo::WrappedArrayContainer_TruePeak* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::simplewwise::BusMeteringCallbackInfo* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_RMS : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            float __2__current; // 0x14
            via::simplewwise::BusMeteringCallbackInfo::WrappedArrayContainer_RMS* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::simplewwise::BusMeteringCallbackInfo* _object; // 0x10
    }; // Size: 0x18

    char pad_20[0x50];
}; // Size: 0x70
#pragma pack(pop)
