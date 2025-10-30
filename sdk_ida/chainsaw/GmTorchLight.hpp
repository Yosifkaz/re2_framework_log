#pragma once
#include ".\GmBase.hpp"
class via::effect::script::ObjectEffectManager;
class via::effect::script::CreatedEffectContainer;
class chainsaw::GmOptionInt;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmTorchLight : public chainsaw::GmBase {
public:
    via::effect::script::ObjectEffectManager* _Eff; // 0x80
    chainsaw::GmOptionInt* _OptionValue; // 0x88
    chainsaw::PortrayalSettings* _Port; // 0x90
    via::effect::script::CreatedEffectContainer* _EffHandle; // 0x98
    chainsaw::SoundContainerApp* _Sound; // 0xa0
    int32_t _State; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
