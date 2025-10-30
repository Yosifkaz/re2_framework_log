#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CommonCurve;
#pragma pack(push, 1)
class chainsaw::FloatAnimationCounter : public via::clr::ManagedObject {
public:
    float Was; // 0x10
    float Next; // 0x14
    float Cnt; // 0x18
    float Sec; // 0x1c
    chainsaw::CommonCurve* Curve; // 0x20
}; // Size: 0x28
#pragma pack(pop)
