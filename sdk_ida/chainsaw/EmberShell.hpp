#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\ShellBase.hpp"
class chainsaw::IEmberShellOwner;
class via::physics::Collidable;
class via::effect::script::CreatedEffectContainer;
class chainsaw::Arms;
class System::String;
class via::effect::script::ObjectEffectManager;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::EmberShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    via::physics::Collidable* Collidable; // 0x190
    via::physics::Collidable* CollidableBurn; // 0x198
    chainsaw::Arms* _OwnerArms; // 0x1a0
    System::String* _GeneratorName; // 0x1a8
    chainsaw::IEmberShellOwner* EmberShellOwner; // 0x1b0
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0x1b8
    int32_t EmberEffectID; // 0x1c0
    char pad_1c4[0x4];
    via::effect::script::CreatedEffectContainer* EmberContainer; // 0x1c8
    via::Quaternion EmberEffectEmitQuat; // 0x1d0
    via::vec3 EffectOffset; // 0x1f0
    char pad_20c[0x4];
    System::String* EffectJointName; // 0x210
    char pad_218[0x8];
}; // Size: 0x220
#pragma pack(pop)
