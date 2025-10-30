#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::SaccadeConfuseRequest : public via::clr::ManagedObject {
public:
    System::Func_1_System::Boolean_* CheckEnd; // 0x10
    via::AnimationCurve* Curve; // 0x18
    via::Range TimeRange; // 0x20
}; // Size: 0x38
#pragma pack(pop)
