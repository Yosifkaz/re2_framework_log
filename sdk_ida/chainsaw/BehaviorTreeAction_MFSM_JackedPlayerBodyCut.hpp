#pragma once
#include "..\via\vec3.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::motion::Motion;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_JackedPlayerBodyCut : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsHead; // 0x20
    char pad_21[0x3];
    float _CutFrame; // 0x24
    bool _IsCreateCutParts; // 0x28
    char pad_29[0x7];
    via::vec3 _PartsForceVec; // 0x30
    char pad_4c[0x4];
    via::motion::Motion* _TargetMotion; // 0x50
    int32_t _TargetMotionLayerNo; // 0x58
    bool _IsDoneAction; // 0x5c
    bool _IsFirstUpdate; // 0x5d
    char pad_5e[0x2];
}; // Size: 0x60
#pragma pack(pop)
