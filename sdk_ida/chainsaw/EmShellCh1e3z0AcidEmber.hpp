#pragma once
#include "..\via\Quaternion.hpp"
#include ".\ShellBase.hpp"
class chainsaw::FlameShellGenerator;
class via::physics::Collidable;
class via::effect::script::CreatedEffectContainer;
class chainsaw::Arms;
class System::String;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::EmShellCh1e3z0AcidEmber : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    via::physics::Collidable* Collidable; // 0x190
    chainsaw::Arms* _OwnerArms; // 0x198
    System::String* _GeneratorName; // 0x1a0
    chainsaw::FlameShellGenerator* FlameShellGenerator; // 0x1a8
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0x1b0
    int32_t EmberEffectID; // 0x1b8
    char pad_1bc[0x4];
    via::effect::script::CreatedEffectContainer* EmberContainerFire; // 0x1c0
    via::effect::script::CreatedEffectContainer* EmberContainerSmoke; // 0x1c8
    via::Quaternion EmberEffectEmitQuat; // 0x1d0
}; // Size: 0x1f0
#pragma pack(pop)
