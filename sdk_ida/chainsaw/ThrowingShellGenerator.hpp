#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ShellGeneratorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::ThrowingShellGenerator::PredictionResult_;
class chainsaw::ThrowingShellMoveInfo;
#pragma pack(push, 1)
class chainsaw::ThrowingShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    class PredictionResult : public via::clr::ManagedObject {
    public:
        via::Quaternion StartRotation; // 0x10
        float Distance; // 0x30
        char pad_34[0xc];
    }; // Size: 0x40

    class PredictionResult__ {
    }; // Size: 0x0

    class ThrowingGenerateInfo : public chainsaw::ShellGeneratorBase::GenerateInfoBase {
    public:
        via::vec3 TargetPosition; // 0x20
    }; // Size: 0x3c

    char pad_50[0x50];
    chainsaw::ThrowingShellMoveInfo* _MoveInfo_k__BackingField; // 0xa0
    bool _IsTargetPredicting_k__BackingField; // 0xa8
    char pad_a9[0x7];
    System::Collections::Generic::List_1_chainsaw::ThrowingShellGenerator::PredictionResult_* _PredictionList_k__BackingField; // 0xb0
    char pad_b8[0x8];
    via::vec3 _CurrentTargetPosition_k__BackingField; // 0xc0
    char pad_dc[0x4];
    via::Quaternion _GenerateRotation; // 0xe0
}; // Size: 0x100
#pragma pack(pop)
