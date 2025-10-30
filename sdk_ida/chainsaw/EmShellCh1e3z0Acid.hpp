#pragma once
#include "..\via\Range.hpp"
#include ".\EmGrenadeShell.hpp"
class via::effect::script::CreatedEffectContainer;
class chainsaw::Ch1c0BodyUpdaterCommon;
class via::effect::script::ObjectEffectManager;
class chainsaw::EmShellCh1e3z0AcidEmberGenerator;
#pragma pack(push, 1)
class chainsaw::EmShellCh1e3z0Acid : public chainsaw::EmGrenadeShell {
public:
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater; // 0x2a0
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x2a8
    via::effect::script::CreatedEffectContainer* _AcidContainer; // 0x2b0
    chainsaw::EmShellCh1e3z0AcidEmberGenerator* EmberShellGenerator; // 0x2b8
    bool DropStart; // 0x2c0
    char pad_2c1[0x3];
    float HitProbability; // 0x2c4
    float FixBlur; // 0x2c8
    via::Range BlurRange; // 0x2cc
}; // Size: 0x2e4
#pragma pack(pop)
