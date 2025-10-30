#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::character::ch1d6z0::RootApplyData : public via::clr::ManagedObject {
public:
    uint32_t _DataNameHash; // 0x10
    char pad_14[0x4];
    via::AnimationCurve* CurveX; // 0x18
    via::AnimationCurve* CurveZ; // 0x20
}; // Size: 0x28
#pragma pack(pop)
