#pragma once
#include ".\GmUseItem.hpp"
class chainsaw::InteractTrigger;
class chainsaw::GmHeadStatue;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmHeadStatue : public chainsaw::GmUseItem {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHeadStatue* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    via::GameObject* _Head1; // 0xb0
    via::GameObject* _Head2; // 0xb8
    via::GameObject* _Head3; // 0xc0
    int32_t _Item1; // 0xc8
    int32_t _Item2; // 0xcc
    int32_t _Item3; // 0xd0
    char pad_d4[0x4];
}; // Size: 0xd8
#pragma pack(pop)
