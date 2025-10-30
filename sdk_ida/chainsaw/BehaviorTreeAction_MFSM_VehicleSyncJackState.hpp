#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class Handle;
class via::motion::MotionJackFsm2;
class via::GameObject;
class chainsaw::CharacterBodyUpdater;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_VehicleSyncJackState : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _VehicleCrewType; // 0x20
    uint32_t _StateNameHash; // 0x24
    bool _FullNameState; // 0x28
    bool _RestJackFsm; // 0x29
    char pad_2a[0x2];
    uint32_t _CoreID; // 0x2c
    float _StartFrame; // 0x30
    float _InterpolationFrame; // 0x34
    int32_t _InterpolationMode; // 0x38
    int32_t _InterpolationCurve; // 0x3c
    bool _EndEmptyMotion; // 0x40
    char pad_41[0x7];
    chainsaw::MotionJackSupplier::Handle* _JackHandle_k__BackingField; // 0x48
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x50
    via::GameObject* _TargetObject_k__BackingField; // 0x58
    chainsaw::CharacterBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x60
    via::motion::Motion* _TargetMotion_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)
