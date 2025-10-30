#pragma once
#include "..\via\Quaternion.hpp"
#include ".\ShellBase.hpp"
class via::effect::script::CreatedEffectContainer;
class System::String;
class chainsaw::Arms;
class chainsaw::StrategyDamageEffector;
class chainsaw::FlameShellGenerator;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::EmShellCh1f5z1ThrowingDynamiteEmber : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    chainsaw::Arms* _OwnerArms; // 0x190
    System::String* _GeneratorName; // 0x198
    chainsaw::FlameShellGenerator* FlameShellGenerator; // 0x1a0
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0x1a8
    uint32_t EmberEffectID; // 0x1b0
    char pad_1b4[0x4];
    via::effect::script::CreatedEffectContainer* EmberContainerFire; // 0x1b8
    via::Quaternion EmberEffectEmitQuat; // 0x1c0
}; // Size: 0x1e0
#pragma pack(pop)
