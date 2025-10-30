#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class via::motion::MotionJackFsm2;
class via::motion::Motion;
class chainsaw::CharacterContext;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_SyncJackState : public chainsaw::BehaviorTreeActionBase {
public:
    class JackTargetType__ {
    }; // Size: 0x0

    class JackTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _JackTarget; // 0x20
    uint32_t _StateNameHash; // 0x24
    bool _FullNameState; // 0x28
    bool _RestJackFsm; // 0x29
    bool _ChangeTargetFSMToEmptyMotionInStartTime; // 0x2a
    char pad_2b[0x1];
    uint32_t _CoreID; // 0x2c
    float _StartFrame; // 0x30
    float _InterpolationFrame; // 0x34
    int32_t _InterpolationMode; // 0x38
    int32_t _InterpolationCurve; // 0x3c
    bool _EndEmptyMotion; // 0x40
    char pad_41[0x7];
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x48
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x50
    chainsaw::CharacterBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x58
    via::motion::Motion* _TargetMotion_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
