#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::sound::GameParameterInfo : public via::clr::ManagedObject {
public:
    class Scope__ {
    }; // Size: 0x0

    class Scope : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x30];
}; // Size: 0x40
#pragma pack(pop)
