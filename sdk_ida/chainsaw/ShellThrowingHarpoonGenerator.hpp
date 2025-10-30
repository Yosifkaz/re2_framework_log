#pragma once
#include "..\via\vec3.hpp"
#include ".\ShellGeneratorBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\BulletShellGenerator.hpp"
class chainsaw::HarpoonShellMoveInfo;
class via::effect::script::ObjectEffectManager;
class chainsaw::MainCameraController;
class chainsaw::Gun;
class chainsaw::GmWave;
class chainsaw::PlayerBaseContext;
class chainsaw::ThrowSightController;
class System::Collections::Generic::List_1_System::UInt32_;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ShellThrowingHarpoonGenerator : public chainsaw::ShellGeneratorBase {
public:
    class PredictionResult_PL : public chainsaw::AppObjectBase {
    public:
        bool IsValid; // 0x10
        char pad_11[0x3];
        float VelocityY; // 0x14
        float Gravity; // 0x18
        float HitTime; // 0x1c
        float DistanceXZ; // 0x20
        char pad_24[0xc];
        via::vec3 HitPos; // 0x30
    }; // Size: 0x4c

    class HarpoonGenerateInfo : public chainsaw::BulletShellGenerator::BulletGenerateInfo {
    public:
        float ChargePower; // 0x28
        char pad_2c[0x4];
        chainsaw::GmWave* Wave; // 0x30
    }; // Size: 0x38

    char pad_50[0x50];
    float _ChargePower; // 0xa0
    float _Amp; // 0xa4
    float _Sig; // 0xa8
    bool _DelLagoBattle; // 0xac
    char pad_ad[0x3];
    via::effect::script::ObjectEffectManager* __ObjectEffectManager_k__BackingField; // 0xb0
    chainsaw::HarpoonShellMoveInfo* _MoveInfo_k__BackingField; // 0xb8
    bool _IsThrowSight_k__BackingField; // 0xc0
    char pad_c1[0x7];
    chainsaw::Gun* _Gun; // 0xc8
    chainsaw::PlayerBaseContext* PlContext; // 0xd0
    char pad_d8[0x8];
    via::vec3 _Position_Old; // 0xe0
    char pad_fc[0x4];
    chainsaw::ThrowSightController* _ThrowSightController; // 0x100
    char pad_108[0x8];
    via::vec3 _GeneratePos; // 0x110
    char pad_12c[0x4];
    via::GameObject* _EventObj; // 0x130
    char pad_138[0x8];
}; // Size: 0x140
#pragma pack(pop)
