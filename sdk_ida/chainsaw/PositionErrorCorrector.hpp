#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Transform;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PositionErrorCorrector : public via::clr::ManagedObject {
public:
    bool _isCorrectY_k__BackingField; // 0x10
    char pad_11[0x7];
    via::Transform* Trans; // 0x18
    via::motion::Motion* Motion; // 0x20
    bool IsJustAfterRestart; // 0x28
    bool IsStop; // 0x29
    char pad_2a[0x2];
    int32_t ExpressionID; // 0x2c
    via::vec3 BasePosition; // 0x30
    char pad_4c[0x4];
    via::vec3 Error; // 0x50
    char pad_6c[0x4];
    float OldNormalzieTime; // 0x70
    bool IsPreSetup; // 0x74
    bool IsLocalMode; // 0x75
    char pad_76[0xa];
}; // Size: 0x80
#pragma pack(pop)
