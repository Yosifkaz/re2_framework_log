#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::SoundContainerApp;
class StratumBool__;
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EffectController : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    via::effect::script::ObjectEffectManager* _Effect; // 0x58
    chainsaw::RuleStratum::StratumBool__* EffectOnRule; // 0x60
    chainsaw::SoundContainerApp* _Sound; // 0x68
    System::String* _SoundOn; // 0x70
    System::String* _SoundOff; // 0x78
    uint32_t SND_DF_SE_ON; // 0x80
    uint32_t SND_DF_SE_OFF; // 0x84
}; // Size: 0x88
#pragma pack(pop)
