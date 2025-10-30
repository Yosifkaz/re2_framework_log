#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::DampingParam;
class chainsaw::DampingVec3;
class System::Collections::Generic::List_1_via::GameObject_;
class via::Joint;
class via::Transform;
#pragma pack(push, 1)
class chainsaw::Ch1e3z0PrimitiveTentacleController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::DampingParam* Param; // 0x50
    int32_t PrimitiveCount; // 0x58
    float Scale; // 0x5c
    via::vec3 StartPointOffset; // 0x60
    char pad_7c[0x4];
    via::vec3 _StartPoint_k__BackingField; // 0x80
    char pad_9c[0x4];
    bool _PrimitiveEnable; // 0xa0
    char pad_a1[0x7];
    System::Collections::Generic::List_1_via::GameObject_* _PrimitiveObjects; // 0xa8
    via::Joint* _RootJoint; // 0xb0
    chainsaw::DampingVec3* _DampingEndPoint; // 0xb8
    bool _LocalMode; // 0xc0
    bool _ArrivalToDisable; // 0xc1
    char pad_c2[0x6];
    via::Joint* _ParentJoint; // 0xc8
    via::Transform* _ParentTransform; // 0xd0
    char pad_d8[0x8];
}; // Size: 0xe0
#pragma pack(pop)
