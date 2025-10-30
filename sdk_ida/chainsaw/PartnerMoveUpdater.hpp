#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerHeadUpdater;
class chainsaw::PartnerMoveTargetBase;
class chainsaw::Timer;
class chainsaw::NpcNavigationAttributeCache;
class chainsaw::PartnerMoveTargetBase__;
#pragma pack(push, 1)
class chainsaw::PartnerMoveUpdater : public chainsaw::AppBehaviorBase {
public:
    int32_t _ExecuteState; // 0x50
    uint32_t _ExecuteAction; // 0x54
    chainsaw::PartnerMoveTargetBase* _CurrentMoveTarget; // 0x58
    bool _IsNeedCrouch; // 0x60
    bool _IsInCrouchArea; // 0x61
    char pad_62[0x2];
    float _CrouchDistace_k__BackingField; // 0x64
    float _CrouchHeight_k__BackingField; // 0x68
    bool _IsPlSyncroCrouch_k__BackingField; // 0x6c
    char pad_6d[0x3];
    chainsaw::Timer* _CrouchDelayTimer_k__BackingField; // 0x70
    bool IsEndRestCrouchDelayTimer; // 0x78
    bool _IsNoCrouch_k__BackingField; // 0x79
    bool _EnableCrouchRun; // 0x7a
    bool _IsInFrontOfDangerousArea_k__BackingField; // 0x7b
    char pad_7c[0x4];
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x80
    chainsaw::NpcNavigationAttributeCache* _NavigationAttributeCache; // 0x88
    chainsaw::PartnerMoveTargetBase__* _MoveTargetArray; // 0x90
    uint32_t _EnableExecuteAction; // 0x98
    uint32_t _DisableExecuteAction; // 0x9c
    bool _IsCrouchRequested; // 0xa0
    char pad_a1[0x7];
}; // Size: 0xa8
#pragma pack(pop)
