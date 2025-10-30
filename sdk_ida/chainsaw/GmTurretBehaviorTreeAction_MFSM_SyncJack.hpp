#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class Handle;
class via::motion::MotionJackFsm2;
class via::GameObject;
class chainsaw::CharacterBodyUpdater;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmTurretBehaviorTreeAction_MFSM_SyncJack : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    uint32_t _StateNameHash; // 0x20
    bool _FullNameState; // 0x24
    bool _RestJackFsm; // 0x25
    char pad_26[0x2];
    uint32_t _CoreID; // 0x28
    float _StartFrame; // 0x2c
    float _InterpolationFrame; // 0x30
    int32_t _InterpolationMode; // 0x34
    int32_t _InterpolationCurve; // 0x38
    bool _EndEmptyMotion; // 0x3c
    char pad_3d[0x3];
    chainsaw::MotionJackSupplier::Handle* _JackHandle_k__BackingField; // 0x40
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x48
    via::GameObject* _TargetObject_k__BackingField; // 0x50
    chainsaw::CharacterBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x58
    via::motion::Motion* _TargetMotion_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
