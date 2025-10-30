#pragma once
#include "..\via\Range.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EnableMotionChecker;
#pragma pack(push, 1)
class chainsaw::AnimWeaponPushbackUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class EnableActionData : public via::clr::ManagedObject {
    public:
        uint32_t _ActionHash; // 0x10
    }; // Size: 0x14

    bool _IsNoUseLowSpec; // 0x20
    bool _IsDisableByMotion; // 0x21
    char pad_22[0x6];
    chainsaw::EnableMotionChecker* _DisableChecker; // 0x28
    bool _IsEnableByMotion; // 0x30
    char pad_31[0x7];
    chainsaw::EnableMotionChecker* _EnableChecker; // 0x38
    bool _IsAvoidBody; // 0x40
    bool _IsUseDumping; // 0x41
    char pad_42[0x2];
    float _AddBlendRate; // 0x44
    float _SubBlendRate; // 0x48
    float _SubToAddBlendRate; // 0x4c
    bool _IsUseLimit; // 0x50
    char pad_51[0x3];
    via::Range _PushBackRotLimitY; // 0x54
    float _PushEnemyRadius; // 0x6c
    float _EnemyPushBackHitDist; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
