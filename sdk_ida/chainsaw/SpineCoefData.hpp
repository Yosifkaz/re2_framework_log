#pragma once
#include "..\via\vec3.hpp"
#include ".\CoefDataBase.hpp"
#pragma pack(push, 1)
class chainsaw::SpineCoefData : public chainsaw::CoefDataBase {
public:
    via::vec3 Rot; // 0x10
}; // Size: 0x2c
#pragma pack(pop)
