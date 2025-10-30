#pragma once
#include "..\via\Quaternion.hpp"
#include ".\ShellGeneratorBase.hpp"
class chainsaw::Arms;
class System::String;
class chainsaw::FlameShellGenerator;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::EmShellCh1e3z0AcidEmberGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    chainsaw::Arms* Weapon; // 0xa0
    System::String* GeneratorName; // 0xa8
    chainsaw::FlameShellGenerator* FlameShellGenerator; // 0xb0
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0xb8
    int32_t EmberEffectID; // 0xc0
    char pad_c4[0xc];
    via::Quaternion EmberEffectEmitQuat; // 0xd0
}; // Size: 0xf0
#pragma pack(pop)
