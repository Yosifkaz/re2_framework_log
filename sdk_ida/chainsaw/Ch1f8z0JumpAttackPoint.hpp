#pragma once
#include "character\ch1f8z0\SetPointClass.hpp"
#include ".\Ch1f8z0PointBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0JumpAttackPoint : public chainsaw::Ch1f8z0PointBase {
public:
    class JumpAttackPointClass : public chainsaw::character::ch1f8z0::SetPointClass {
    }; // Size: 0x30

    class JumpAttackPointClass__ {
    }; // Size: 0x0

    chainsaw::NameHash* _ParamKeyName; // 0xa8
    int32_t _Type; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
