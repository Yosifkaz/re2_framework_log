#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class Handle;
class via::motion::MotionJackFsm2;
class via::GameObject;
class chainsaw::CharacterBodyUpdater;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_SyncJackState : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    int32_t _VehicleCrewType; // 0xb0
    uint32_t _StateNameHash; // 0xb4
    bool _FullNameState; // 0xb8
    bool _RestJackFsm; // 0xb9
    char pad_ba[0x2];
    uint32_t _CoreID; // 0xbc
    float _StartFrame; // 0xc0
    float _InterpolationFrame; // 0xc4
    int32_t _InterpolationMode; // 0xc8
    int32_t _InterpolationCurve; // 0xcc
    bool _EndEmptyMotion; // 0xd0
    char pad_d1[0x7];
    chainsaw::MotionJackSupplier::Handle* _JackHandle_k__BackingField; // 0xd8
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0xe0
    via::GameObject* _TargetObject_k__BackingField; // 0xe8
    chainsaw::CharacterBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0xf0
    via::motion::Motion* _TargetMotion_k__BackingField; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
