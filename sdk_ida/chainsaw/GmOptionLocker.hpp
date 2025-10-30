#pragma once
#include ".\GmOption.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionLocker : public chainsaw::GmOption {
public:
    class ItemJoint__ {
    }; // Size: 0x0

    class ItemJoint : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ItemJointName; // 0x50
    int32_t _ItemDisplayJointName; // 0x54
}; // Size: 0x58
#pragma pack(pop)
