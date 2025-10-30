#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::UIColorCorrect : public via::clr::ManagedObject {
public:
    class SourceType__ {
    }; // Size: 0x0

    class SourceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x30];
}; // Size: 0x40
#pragma pack(pop)
