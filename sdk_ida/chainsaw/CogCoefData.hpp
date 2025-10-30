#pragma once
#include "..\via\vec3.hpp"
#include ".\CoefDataBase.hpp"
#pragma pack(push, 1)
class chainsaw::CogCoefData : public chainsaw::CoefDataBase {
public:
    via::vec3 Pos; // 0x10
}; // Size: 0x2c
#pragma pack(pop)
