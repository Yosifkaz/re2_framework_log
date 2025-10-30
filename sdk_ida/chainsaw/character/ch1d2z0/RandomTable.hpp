#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::RandomTable : public chainsaw::AppObjectBase {
public:
    class Element__ {
    }; // Size: 0x0

    class Element : public chainsaw::AppObjectBase {
    public:
        float Weight; // 0x10
        float Value; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass1_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1d2z0::RandomTable::Element__* table; // 0x10
    }; // Size: 0x18

}; // Size: 0x10
#pragma pack(pop)
