#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::motion::MotionJackFsm2;
class via::motion::Motion;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_JackedPlayerMountWeaponDispOff : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _MountDispRequestType; // 0x20
    float _StartFrame; // 0x24
    bool _IsStartFrameToEnd; // 0x28
    char pad_29[0x3];
    float _EndFrame; // 0x2c
    via::motion::MotionJackFsm2* _MotionJackFsm; // 0x30
    chainsaw::PlayerBaseContext* _TargetContext; // 0x38
    via::motion::Motion* _TargetMotion; // 0x40
    int32_t _TargetMotionLayerNo; // 0x48
    bool _FirstFrame; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)
