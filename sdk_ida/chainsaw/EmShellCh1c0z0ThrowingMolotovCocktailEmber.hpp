#pragma once
#include "..\via\Quaternion.hpp"
#include ".\ShellBase.hpp"
class System::String;
class chainsaw::Arms;
class via::effect::script::CreatedEffectContainer;
class via::effect::script::ObjectEffectManager;
class chainsaw::FlameShellGenerator;
class chainsaw::StrategyDamageEffector;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingMolotovCocktailEmber : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    chainsaw::Arms* _OwnerArms; // 0x190
    System::String* _GeneratorName; // 0x198
    chainsaw::FlameShellGenerator* FlameShellGenerator; // 0x1a0
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0x1a8
    uint32_t EmberEffectID; // 0x1b0
    bool IsPlaneEmber; // 0x1b4
    char pad_1b5[0x3];
    via::effect::script::CreatedEffectContainer* EmberContainerFire; // 0x1b8
    via::effect::script::CreatedEffectContainer* EmberContainerFirePlane; // 0x1c0
    char pad_1c8[0x8];
    via::Quaternion EmberEffectEmitQuat; // 0x1d0
}; // Size: 0x1f0
#pragma pack(pop)
