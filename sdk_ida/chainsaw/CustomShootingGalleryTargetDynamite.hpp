#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action;
class via::physics::Collider;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::CustomShootingGalleryTargetDynamite : public chainsaw::AppBehaviorBase {
public:
    int32_t _Rno; // 0x50
    char pad_54[0x4];
    via::physics::Collider* _ColAtk; // 0x58
    chainsaw::SoundContainerApp* _Snd; // 0x60
    System::Action* _OnAttackEnd; // 0x68
}; // Size: 0x70
#pragma pack(pop)
