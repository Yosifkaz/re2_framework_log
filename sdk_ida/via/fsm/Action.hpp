#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::fsm::Action : public via::clr::ManagedObject {
public:
    class SwitchSetting__ {
    }; // Size: 0x0

    class SwitchSetting : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)
