#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::CppSampleAppendChild : public via::clr::ManagedObject {
public:
    class Test__ {
    }; // Size: 0x0

    class Test : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x40];
}; // Size: 0x50
#pragma pack(pop)
