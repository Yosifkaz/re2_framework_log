#pragma once
#include "..\via\Quaternion.hpp"
#include ".\ShellGeneratorBase.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::Arms;
class System::String;
class chainsaw::FlameShellGenerator;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingMolotovCocktailEmberGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    chainsaw::Arms* Weapon; // 0xa0
    System::String* GeneratorName; // 0xa8
    chainsaw::FlameShellGenerator* FlameShellGenerator; // 0xb0
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0xb8
    uint32_t EmberEffectID; // 0xc0
    bool IsPlaneEmber; // 0xc4
    char pad_c5[0xb];
    via::Quaternion EmberEffectEmitQuat; // 0xd0
}; // Size: 0xf0
#pragma pack(pop)
