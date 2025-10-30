#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GimmickActorTarget : public chainsaw::AppObjectBase {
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
    via::vec3 WorldPos; // 0x20
    char pad_3c[0x4];
    via::vec3 _Offset; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
