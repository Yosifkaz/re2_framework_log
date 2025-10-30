#pragma once
#include "..\via\vec3.hpp"
#include ".\GrenadeShellGenerator.hpp"
#include "..\via\Quaternion.hpp"
#include ".\ShellGeneratorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Gun;
class chainsaw::MainCameraController;
class chainsaw::GrenadeShellMoveInfo;
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerBaseContext;
class chainsaw::ThrowSightController;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::ThrowingGrenadeGenerator : public chainsaw::GrenadeShellGenerator {
public:
    class ResumePredictData : public via::clr::ManagedObject {
    public:
        via::vec3 CurrentPos; // 0x10
        char pad_2c[0x4];
        float CurrentTime; // 0x30
        char pad_34[0xc];
    }; // Size: 0x40

    class PredictionResult_PL : public via::clr::ManagedObject {
    public:
        bool IsValid; // 0x10
        char pad_11[0x3];
        float VelocityY; // 0x14
        float Gravity; // 0x18
        bool ShowLine; // 0x1c
        char pad_1d[0x3];
        float HitTime; // 0x20
        float DistanceXZ; // 0x24
        char pad_28[0x8];
        via::vec3 HitPos; // 0x30
    }; // Size: 0x4c

    class ThrowingGenerateInfo : public chainsaw::ShellGeneratorBase::GenerateInfoBase {
    public:
        via::vec3 TargetPosition; // 0x20
    }; // Size: 0x3c

    chainsaw::GrenadeShellMoveInfo* _MoveInfo_k__BackingField; // 0xb0
    bool _IsTargetPredicting_k__BackingField; // 0xb8
    char pad_b9[0x7];
    chainsaw::Gun* Gun; // 0xc0
    chainsaw::PlayerBaseContext* PlContext; // 0xc8
    chainsaw::PlayerBodyUpdater* PlBody; // 0xd0
    chainsaw::ThrowingGrenadeGenerator::PredictionResult_PL* PredictionResult; // 0xd8
    chainsaw::ThrowingGrenadeGenerator::PredictionResult_PL* OldPredictionResult; // 0xe0
    chainsaw::MainCameraController* CameraController; // 0xe8
    chainsaw::ThrowingGrenadeGenerator::ResumePredictData* ResumePredict; // 0xf0
    chainsaw::ThrowSightController* ThrowSightController; // 0xf8
    via::vec3 _StartHoldPos; // 0x100
    char pad_11c[0x4];
    via::vec3 _GeneratePos; // 0x120
    float _PredictionStartY; // 0x13c
}; // Size: 0x140
#pragma pack(pop)
