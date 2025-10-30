#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ShellGeneratorBase.hpp"
#include ".\BulletShellGenerator.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::Gun;
class chainsaw::MainCameraController;
class via::effect::script::ObjectEffectManager;
class chainsaw::GrenadeShellMoveInfo;
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerBaseContext;
class PredictionResult_PL;
class chainsaw::ThrowSightController;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::EggShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    class ResumePredictData : public via::clr::ManagedObject {
    public:
        via::vec3 CurrentPos; // 0x10
        char pad_2c[0x4];
        float CurrentTime; // 0x30
        char pad_34[0xc];
    }; // Size: 0x40

    class EggGenerateInfo : public chainsaw::BulletShellGenerator::BulletGenerateInfo {
    public:
        int32_t AmmoID; // 0x28
        char pad_2c[0x4];
        via::vec3 TargetPosition; // 0x30
    }; // Size: 0x4c

    char pad_50[0x50];
    chainsaw::PlayerHeadUpdater* _CurrentPlayerHead_k__BackingField; // 0xa0
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0xa8
    chainsaw::GrenadeShellMoveInfo* _MoveInfo_k__BackingField; // 0xb0
    bool _IsTargetPredicting_k__BackingField; // 0xb8
    char pad_b9[0x7];
    chainsaw::Gun* Gun; // 0xc0
    chainsaw::PlayerBaseContext* PlContext; // 0xc8
    chainsaw::PlayerBodyUpdater* PlBody; // 0xd0
    chainsaw::ThrowingGrenadeGenerator::PredictionResult_PL* PredictionResult; // 0xd8
    chainsaw::MainCameraController* CameraController; // 0xe0
    chainsaw::EggShellGenerator::ResumePredictData* ResumePredict; // 0xe8
    chainsaw::ThrowSightController* ThrowSightController; // 0xf0
    char pad_f8[0x8];
    via::vec3 _StartHoldPos; // 0x100
    char pad_11c[0x4];
    via::vec3 _GeneratePos; // 0x120
    float _PredictionStartY; // 0x13c
}; // Size: 0x140
#pragma pack(pop)
