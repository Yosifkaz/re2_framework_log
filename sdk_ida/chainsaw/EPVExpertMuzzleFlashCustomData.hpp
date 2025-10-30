#pragma once
#include "..\via\vec3.hpp"
#include "..\via\effect\script\EPVExpertDataElement.hpp"
#include "..\via\effect\script\EPVDataBase.hpp"
#pragma pack(push, 1)
class chainsaw::EPVExpertMuzzleFlashCustomData : public via::effect::script::EPVDataBase {
public:
    class Element : public via::effect::script::EPVExpertDataElement {
    public:
        int32_t _WeaponCategory; // 0x50
        char pad_54[0xc];
        via::vec3 _Offset; // 0x60
    }; // Size: 0x7c

    class Element__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
