#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MercenariesTimerUserData;
class OpenParamTimeObj;
class via::render::Mesh;
class System::Collections::Generic::List_1_chainsaw::MercenariesDefine::PlayerCharacterKind_;
class via::AnimationCurve;
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::effect::script::ObjectEffectManager;
class via::physics::Colliders;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::GmBonusObject : public chainsaw::GmBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::DefeatAddTimeGuiBehavior::OpenParamTimeObj* _OpenParam; // 0x10
    }; // Size: 0x18

    class BonusType__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class BonusType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x80
    char pad_84[0xc];
    via::vec3 _TimeBounusGuiOffsetPos; // 0x90
    char pad_ac[0x4];
    System::Collections::Generic::List_1_chainsaw::MercenariesDefine::PlayerCharacterKind_* _ThermoOnCharacterKinds; // 0xb0
    uint8_t _ThermoStencilValue; // 0xb8
    char pad_b9[0x7];
    chainsaw::MercenariesTimerUserData* _MerTimerUserData; // 0xc0
    int32_t _TimeBonusRank; // 0xc8
    int32_t _BulletRushBonusRank; // 0xcc
    float _NearEffectEnableDistance; // 0xd0
    float _NearEffectEnableLengthSq; // 0xd4
    float _NearEffectDisableDistance; // 0xd8
    float _NearEffectDisableLengthSq; // 0xdc
    float _FarEffectEnableDistance; // 0xe0
    float _FarEffectEnableLengthSq; // 0xe4
    float _FarEffectDisableDistance; // 0xe8
    float _FarEffectDisableLengthSq; // 0xec
    via::AnimationCurve* _EffectWaitTimeCurve; // 0xf0
    float _EffectWaitTimeMaxDistance; // 0xf8
    float _EffectWaitTimeMaxLengthSq; // 0xfc
    chainsaw::PortrayalSettings* _Portrayal; // 0x100
    via::GameObject* _IconPos; // 0x108
    via::vec3 _InitPos; // 0x110
    char pad_12c[0x4];
    via::physics::Colliders* _Cols; // 0x130
    int32_t _Routine; // 0x138
    float _Degree; // 0x13c
    bool _IsNearEffectPlay; // 0x140
    bool _IsFarEffectPlay; // 0x141
    char pad_142[0x6];
    via::effect::script::CreatedEffectContainer* _NearEffectContainer; // 0x148
    via::effect::script::CreatedEffectContainer* _FarEffectContainer; // 0x150
    via::effect::script::CreatedEffectContainer* _LightContainer; // 0x158
    float _WaitTimer; // 0x160
    char pad_164[0xc];
}; // Size: 0x170
#pragma pack(pop)
