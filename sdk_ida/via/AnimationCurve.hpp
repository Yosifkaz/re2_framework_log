#pragma once
#include ".\KeyFrame.hpp"
#include "clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class via::AnimationCurve : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Keys : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::KeyFrame __2__current; // 0x20
        }; // Size: 0x40

        via::AnimationCurve* _object; // 0x10
    }; // Size: 0x18

    class Wrap__ {
    }; // Size: 0x0

    class Wrap : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x38];
}; // Size: 0x48
#pragma pack(pop)
