#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CommonCurve;
#pragma pack(push, 1)
class chainsaw::ParabolaAnimationCounter : public via::clr::ManagedObject {
public:
    float Top; // 0x10
    float Cnt; // 0x14
    float Sec; // 0x18
    char pad_1c[0x4];
    chainsaw::CommonCurve* Curve; // 0x20
}; // Size: 0x28
#pragma pack(pop)
