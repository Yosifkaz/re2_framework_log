#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::MotionJackFsm2;
class chainsaw::CharacterBodyUpdater;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_SyncJackState : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class JackTargetType__ {
    }; // Size: 0x0

    class JackTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _JackTarget; // 0x28
    uint32_t _StateNameHash; // 0x2c
    bool _FullNameState; // 0x30
    bool _RestJackFsm; // 0x31
    char pad_32[0x2];
    uint32_t _CoreID; // 0x34
    float _StartFrame; // 0x38
    float _InterpolationFrame; // 0x3c
    int32_t _InterpolationMode; // 0x40
    int32_t _InterpolationCurve; // 0x44
    bool _EndEmptyMotion; // 0x48
    char pad_49[0x7];
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x50
    via::motion::MotionJackFsm2* _backMotionJackFsm_k__BackingField; // 0x58
    chainsaw::CharacterBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x60
    via::motion::Motion* _TargetMotion_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)
