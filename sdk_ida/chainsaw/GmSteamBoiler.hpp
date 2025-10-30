#pragma once
#include ".\GmHoldHandle_cp11.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::CreatedEffectContainer;
class System::String;
class via::physics::Colliders;
class via::GameObject;
class chainsaw::Timer;
class via::effect::script::ObjectEffectManager;
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmSteamBoiler : public chainsaw::GmHoldHandle_cp11 {
public:
    class SteamSoundParam : public chainsaw::AppObjectBase {
    public:
        System::String* _SoundKey; // 0x10
        float _SteamRateA; // 0x18
        int32_t _CompareTypeA; // 0x1c
        float _SteamRateB; // 0x20
        int32_t _CompareTypeB; // 0x24
        bool _IsRangeCompare; // 0x28
        char pad_29[0x3];
        uint32_t _SoundHash; // 0x2c
        bool _IsStopTriggerOnChanged; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class SteamSoundParam__ {
    }; // Size: 0x0

    class SteamType__ {
    }; // Size: 0x0

    class SteamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _SteamRate_k__BackingField; // 0x208
    char pad_20c[0x4];
    via::physics::Colliders* _AttackColliders; // 0x210
    int32_t _CurrSteamType; // 0x218
    char pad_21c[0x4];
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x220
    via::effect::script::CreatedEffectContainer* _SteamEffectContainer; // 0x228
    via::GameObject* _VFXParent; // 0x230
    float _OldProcess; // 0x238
    char pad_23c[0x4];
    chainsaw::HitController* _HitController; // 0x240
    chainsaw::SoundContainerApp* _SoundContainer; // 0x248
    chainsaw::GmSteamBoiler::SteamSoundParam* _CurrSoundParam; // 0x250
    chainsaw::Timer* _SteamEffectFinishTimer; // 0x258
    chainsaw::GmSteamBoiler::SteamSoundParam__* _SoundParamList; // 0x260
    float _FinishSteamTime; // 0x268
    float _ProcessSteamMinRate; // 0x26c
}; // Size: 0x270
#pragma pack(pop)
