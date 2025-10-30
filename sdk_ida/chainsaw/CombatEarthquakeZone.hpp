#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::FlagCondition;
class System::Collections::Generic::List_1_chainsaw::CombatEarthquakeZone::ConditionSet_;
class chainsaw::CameraShakeParam;
class System::Collections::Generic::List_1_chainsaw::CombatEarthquakeZone::ShakeSet_;
class chainsaw::FlagConditionStrict;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::CombatEarthquakeZone : public chainsaw::AppBehaviorBase {
public:
    class ShakeSet : public via::clr::ManagedObject {
    public:
        chainsaw::CameraShakeParam* _ShakeParam; // 0x10
        int32_t _EffectContainerID; // 0x18
        int32_t _EffectElementID; // 0x1c
        uint32_t _SoundTriggerIDHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class ShakeSet__ {
    }; // Size: 0x0

    class ConditionSet : public via::clr::ManagedObject {
    public:
        chainsaw::FlagCondition* _OnFlagCondition; // 0x10
        chainsaw::FlagConditionStrict* _OffFlagCondition; // 0x18
    }; // Size: 0x20

    class ConditionSet__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::CombatEarthquakeZone::ShakeSet_* _ShakeSetList; // 0x50
    float _FirstMinPeriod; // 0x58
    float _FirstMaxPeriod; // 0x5c
    float _MinPeriod; // 0x60
    float _MaxPeriod; // 0x64
    System::Collections::Generic::List_1_chainsaw::CombatEarthquakeZone::ConditionSet_* _ConditionSetList; // 0x68
    uint32_t _VibrationTriggerID; // 0x70
    bool _IsPlayerInside; // 0x74
    bool _IsPlayerInsidePrev; // 0x75
    char pad_76[0x2];
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0x78
    chainsaw::SoundContainerApp* _SoundContainerApp; // 0x80
    float _ShakeTime; // 0x88
    float _ShakeInterval; // 0x8c
    float _VibrationTriggerTime; // 0x90
    char pad_94[0x4];
}; // Size: 0x98
#pragma pack(pop)
