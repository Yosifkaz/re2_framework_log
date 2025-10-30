#pragma once
#include ".\HdaParam.hpp"
#include "..\clr\ManagedObject.hpp"
class via::houdini::HdaParamFolder;
#pragma pack(push, 1)
class via::houdini::HdaParamFolder : public via::houdini::HdaParam {
public:
    class WrappedArrayContainer_Param : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::houdini::HdaParam* __2__current; // 0x18
            via::houdini::HdaParamFolder::WrappedArrayContainer_Param* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::houdini::HdaParamFolder* _object; // 0x10
    }; // Size: 0x18

    char pad_c8[0x10];
}; // Size: 0xd8
#pragma pack(pop)
