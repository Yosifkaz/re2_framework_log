#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\Ch1c0SpawnParamCommon.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FlagConditionStrict;
class via::AnimationCurve;
class System::Int32__;
class System::Guid__;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1SpawnParam : public chainsaw::Ch1c0SpawnParamCommon {
public:
    class StepEscapeFlagInfo : public via::clr::ManagedObject {
    public:
        int32_t step; // 0x10
        char pad_14[0x4];
        chainsaw::FlagConditionStrict* flag; // 0x18
    }; // Size: 0x20

    class StepEscapeFlagInfo__ {
    }; // Size: 0x0

    class LiftBatteryLeaderWaitPoint : public chainsaw::AppObjectBase {
    public:
        System::Guid _MoveStartFlag; // 0x10
        char pad_30[0xc];
    }; // Size: 0x3c

    class LiftBatteryLeaderWaitPoint__ {
    }; // Size: 0x0

    class MoleSutraPointInfo__ {
    }; // Size: 0x0

    class MoleSutraPointInfo : public chainsaw::AppObjectBase {
    public:
        System::Int32__* RelatedWaitPointIndexes; // 0x10
    }; // Size: 0x18

    uint32_t _Ch1c0z1MontageID; // 0x3b0
    char pad_3b4[0x4];
    System::Guid _ParasiteAppearancePermitFlag; // 0x3b8
    via::AnimationCurve* _PlusScoreCurveByPlDistance; // 0x3d8
    bool _UseRouteMarkerThink; // 0x3e0
    char pad_3e1[0x3];
    float _WaitAimingTimeToMove; // 0x3e4
    float _KeepEscapeDistance; // 0x3e8
    float _CancelPlagaOrderDistance; // 0x3ec
    System::Guid _ChangeMoveDestinationFlag; // 0x3f0
    chainsaw::Ch1c0z1SpawnParam::MoleSutraPointInfo__* _MoleSutraPointInfos; // 0x410
    System::Guid__* _MoleSutraFlags; // 0x418
    float _MoleSutraFlagTime; // 0x420
    char pad_424[0x4];
    System::Guid _MoleEndFlag; // 0x428
    float _StartBackDistance; // 0x448
    float _SutraInterval; // 0x44c
    int32_t _CancelLoop; // 0x450
    char pad_454[0x4];
    chainsaw::Ch1c0z1SpawnParam::LiftBatteryLeaderWaitPoint__* _LiftBatteryLeaderWaitPointData; // 0x458
    System::Guid _Ch1e3z0FirstFlag; // 0x460
}; // Size: 0x480
#pragma pack(pop)
