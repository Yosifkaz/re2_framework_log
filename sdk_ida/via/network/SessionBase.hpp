#pragma once
#include ".\ServiceBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::network::Error;
class via::network::SessionBase;
#pragma pack(push, 1)
class via::network::SessionBase : public via::network::ServiceBase {
public:
    class WrappedArrayContainer_P2pError : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::Error* __2__current; // 0x18
            via::network::SessionBase::WrappedArrayContainer_P2pError* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::SessionBase* _object; // 0x10
    }; // Size: 0x18

    char pad_50[0x138];
}; // Size: 0x188
#pragma pack(pop)
