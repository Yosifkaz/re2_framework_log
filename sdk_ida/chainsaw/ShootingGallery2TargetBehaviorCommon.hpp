#pragma once
#include ".\ShootingGallery2TargetBehavior.hpp"
class System::Collections::Generic::List_1_via::GameObject_;
class Param;
class via::physics::Colliders;
class via::physics::Collider__;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2TargetBehaviorCommon : public chainsaw::ShootingGallery2TargetBehavior {
public:
    float _MedalOffsetZ; // 0x60
    char pad_64[0x4];
    via::GameObject* _ObjBoard; // 0x68
    via::GameObject* _ObjBefore; // 0x70
    via::physics::Colliders* _Cols; // 0x78
    via::physics::Collider__* _ColsMedal; // 0x80
    System::Collections::Generic::List_1_via::GameObject_* _Decal; // 0x88
    chainsaw::EffectsPlaySettings::Param* _OnHitEff; // 0x90
}; // Size: 0x98
#pragma pack(pop)
