#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class via::network::ranking::ScoreInfo;
class via::network::ranking::ScoreInfoTbl;
#pragma pack(push, 1)
class via::network::ranking::ScoreInfoTbl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_ScoreInfo : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::ranking::ScoreInfo* __2__current; // 0x18
            via::network::ranking::ScoreInfoTbl::WrappedArrayContainer_ScoreInfo* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::ranking::ScoreInfoTbl* _object; // 0x10
    }; // Size: 0x18

    class SortMode__ {
    }; // Size: 0x0

    class SortMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0xa0];
}; // Size: 0xb0
#pragma pack(pop)
