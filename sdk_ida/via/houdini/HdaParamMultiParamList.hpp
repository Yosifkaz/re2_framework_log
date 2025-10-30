#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\HdaParam.hpp"
class via::houdini::HdaParamMultiParamList;
class via::houdini::HdaMultiParam;
#pragma pack(push, 1)
class via::houdini::HdaParamMultiParamList : public via::houdini::HdaParam {
public:
    class WrappedArrayContainer_InstanceList : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::houdini::HdaMultiParam* __2__current; // 0x18
            via::houdini::HdaParamMultiParamList::WrappedArrayContainer_InstanceList* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::houdini::HdaParamMultiParamList* _object; // 0x10
    }; // Size: 0x18

    char pad_c8[0x10];
}; // Size: 0xd8
#pragma pack(pop)
