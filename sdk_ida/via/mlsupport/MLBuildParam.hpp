#pragma once
#include ".\mlshape.hpp"
#include "..\clr\ManagedObject.hpp"
class via::mlsupport::MLBuildParam;
#pragma pack(push, 1)
class via::mlsupport::MLBuildParam : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Shapes : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::mlsupport::mlshape __2__current; // 0x20
        }; // Size: 0x50

        via::mlsupport::MLBuildParam* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
