#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionCameraContainer;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_PlayDeadMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::MotionCameraContainer* _MotionCameraContainer; // 0x30
    System::Guid _SequenceTrackGuid; // 0x38
    bool _ExecuteRequest; // 0x58
    bool _Executed; // 0x59
    char pad_5a[0x2];
    float _Pow; // 0x5c
    bool _ExecutedGameOver; // 0x60
    bool _PostEffectSetted; // 0x61
    bool _SkipGameOverRequest; // 0x62
    char pad_63[0x1];
    uint32_t _GameOverCause; // 0x64
}; // Size: 0x68
#pragma pack(pop)
