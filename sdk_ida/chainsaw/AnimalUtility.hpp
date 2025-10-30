#pragma once
#include "..\System\Nullable_1_via\AABB_.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CommonCurve;
class chainsaw::VariableColliderShape;
class System::Action_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::AnimalUtility : public chainsaw::AppBehaviorBase {
public:
    float _RayOffset0; // 0x50
    float _RayOffset1; // 0x54
    float _AreaHeight; // 0x58
    float _RayCycle; // 0x5c
    chainsaw::CommonCurve* _TurnCurve; // 0x60
    chainsaw::VariableColliderShape* _SelectArea; // 0x68
    System::Nullable_1_via::AABB_ _Area; // 0x70
    char pad_cc[0x4];
    via::vec3 _Angle; // 0xd0
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
