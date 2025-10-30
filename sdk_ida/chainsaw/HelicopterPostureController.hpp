#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::HelicopterPostureController::Gust_;
class System::Collections::Generic::LinkedList_1_via::vec4_;
class chainsaw::HelicopterAIController;
class chainsaw::GmNPCHelicopter;
#pragma pack(push, 1)
class chainsaw::HelicopterPostureController : public chainsaw::AppBehaviorBase {
public:
    class Gust : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Dir; // 0x10
        char pad_2c[0x4];
        float _Time; // 0x30
        float _Power; // 0x34
        float _Timer; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class Gust__ {
    }; // Size: 0x0

    float _SimulationDeltaTime_k__BackingField; // 0x50
    char pad_54[0xc];
    via::mat4 _TargetPosture_k__BackingField; // 0x60
    via::vec3 _AngularVelocity_k__BackingField; // 0xb0
    char pad_cc[0x4];
    bool _WarpMode_k__BackingField; // 0xd0
    char pad_d1[0xf];
    via::vec3 _WarpVelocity_k__BackingField; // 0xe0
    char pad_fc[0x4];
    float _PitchTiltIgnoreRate_k__BackingField; // 0x100
    System::Nullable_1_System::Single_ _ForcePitchRadian_k__BackingField; // 0x104
    char pad_11c[0x4];
    float _Mass; // 0x120
    float _VelocityDrag; // 0x124
    float _VelocitySpring; // 0x128
    float _AngularVelocityDrag; // 0x12c
    float _AngularVelocitySpring; // 0x130
    float _TiltPowerForAcceleration; // 0x134
    float _PositionDelaySeconds; // 0x138
    float _RandomGustPower; // 0x13c
    via::Range _RandomGustLifeTime; // 0x140
    char pad_158[0x38];
    via::mat4 _PrevPosture; // 0x190
    chainsaw::HelicopterAIController* _AIController; // 0x1e0
    System::Collections::Generic::List_1_chainsaw::HelicopterPostureController::Gust_* _GustList; // 0x1e8
    int32_t _GustActiveCount; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::GmNPCHelicopter* _NPCHelicopter; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
