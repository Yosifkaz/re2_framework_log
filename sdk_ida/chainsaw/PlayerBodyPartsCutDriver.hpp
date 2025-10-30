#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBodyDriver.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::PlayerBodyPartsCutDriver : public chainsaw::CharacterBodyDriver {
public:
    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        via::GameObject* ret; // 0x10
    }; // Size: 0x18

    via::GameObject* _CutBody_k__BackingField; // 0x38
    via::vec3 _Pow; // 0x40
    char pad_5c[0x4];
    via::GameObject* BeheadHead; // 0x60
    via::GameObject* HatBody; // 0x68
}; // Size: 0x70
#pragma pack(pop)
