#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::SaccadeOneshotRequest : public via::clr::ManagedObject {
public:
    float Delay; // 0x10
    float Span; // 0x14
    via::AnimationCurve* Curve; // 0x18
    float HorizontalL; // 0x20
    float HorizontalR; // 0x24
    float VerticalL; // 0x28
    float VerticalR; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
