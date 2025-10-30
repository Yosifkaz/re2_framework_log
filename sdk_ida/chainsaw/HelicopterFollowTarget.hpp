#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::HelicopterFollowTarget : public chainsaw::AppObjectBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x10
    bool ExplicitPlKind; // 0x14
    char pad_15[0x3];
    int32_t PlKind; // 0x18
    char pad_1c[0x4];
    chainsaw::ContextID* ContextID; // 0x20
    char pad_28[0x8];
    via::vec3 WorldPosition; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
