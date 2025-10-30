#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::CustomConditionTarget : public chainsaw::AppObjectBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x10
    char pad_14[0x4];
    chainsaw::ContextID* ContextID; // 0x18
    uint32_t _JointHash; // 0x20
    char pad_24[0xc];
    via::vec3 _Offset; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
