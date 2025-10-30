#pragma once
#include "..\via\vec3.hpp"
#include ".\ShootingGallery2TargetBehaviorStand.hpp"
class share::MutexObject;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2TargetBehaviorArmor : public chainsaw::ShootingGallery2TargetBehaviorStand {
public:
    float _AngleCoverA; // 0xac
    float _AngleCoverB; // 0xb0
    float _SlideOffset; // 0xb4
    float _SlideSpan; // 0xb8
    float _SlideSpeed; // 0xbc
    int32_t _CoverToughness; // 0xc0
    float _CoverShakeTime; // 0xc4
    float _CoverShakeSize; // 0xc8
    float _CoverShakeSpeed; // 0xcc
    via::GameObject* _ObjCover; // 0xd0
    char pad_d8[0x8];
    via::vec3 _CoverInitPos; // 0xe0
    float _ValueOld; // 0xfc
    float _Value; // 0x100
    int32_t _StandCover; // 0x104
    int32_t _CntHitCover; // 0x108
    char pad_10c[0x4];
    share::MutexObject* _Lock; // 0x110
    uint32_t _AttackID; // 0x118
    char pad_11c[0x4];
}; // Size: 0x120
#pragma pack(pop)
