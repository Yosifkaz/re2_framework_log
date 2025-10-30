#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Rect.hpp"
#include "..\Component.hpp"
class via::landscape::GroundDevelopSupporter;
#pragma pack(push, 1)
class via::landscape::GroundDevelopSupporter : public via::Component {
public:
    class WrappedArrayContainer_EditArea : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Rect __2__current; // 0x14
            int32_t _i_5__3; // 0x34
        }; // Size: 0x38

        via::landscape::GroundDevelopSupporter* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x28];
}; // Size: 0x58
#pragma pack(pop)
