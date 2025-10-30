#pragma once
#include ".\AppendData.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::CppSampleAppendChild;
class via::motion::CppSampleAppendData;
#pragma pack(push, 1)
class via::motion::CppSampleAppendData : public via::motion::AppendData {
public:
    class WrappedArrayContainer_Param : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::CppSampleAppendChild* __2__current; // 0x18
            via::motion::CppSampleAppendData::WrappedArrayContainer_Param* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::CppSampleAppendData* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Value : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::motion::CppSampleAppendData::WrappedArrayContainer_Value* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::motion::CppSampleAppendData* _object; // 0x10
    }; // Size: 0x18

    class Test__ {
    }; // Size: 0x0

    class Test : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x40];
}; // Size: 0x50
#pragma pack(pop)
