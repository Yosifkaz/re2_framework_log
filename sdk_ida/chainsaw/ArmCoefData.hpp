#pragma once
#include "..\via\vec3.hpp"
#include ".\CoefDataBase.hpp"
#pragma pack(push, 1)
class chainsaw::ArmCoefData : public chainsaw::CoefDataBase {
public:
    via::vec3 ShoulderRot; // 0x10
    char pad_2c[0x4];
    via::vec3 LowerArmRot; // 0x30
    char pad_4c[0x4];
    float ElbowAimRot; // 0x50
    char pad_54[0xc];
}; // Size: 0x60
#pragma pack(pop)
