#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::GmBreakMove;
class chainsaw::PartnerBaseContext;
class chainsaw::Accessor_Ch1b5z1BtUserVariables;
class chainsaw::PlayerBaseContext;
class chainsaw::Ch1b5z1ParamUserData;
class chainsaw::EnemyMoveUpdater;
class chainsaw::EnemyVoiceController;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::Accessor_Ch1b5z1BtUserVariables* _BehaviorTreeVariablesHub_k__BackingField; // 0x420
    chainsaw::Ch1b5z1ParamUserData* _Paramater_k__BackingField; // 0x428
    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x430
    chainsaw::GmBreakMove* _BreakableGm_k__BackingField; // 0x438
    chainsaw::PartnerBaseContext* _AshleyContext_k__BackingField; // 0x440
    chainsaw::PlayerBaseContext* _PlayerContext_k__BackingField; // 0x448
    chainsaw::EnemyVoiceController* _EnemyVoiceController_k__BackingField; // 0x450
    bool _IsFirstDamaged_k__BackingField; // 0x458
    bool _IsSyncHateActionTarget_k__BackingField; // 0x459
    bool _IsAlreadyTryWarpMove_k__BackingField; // 0x45a
    char pad_45b[0x1];
    int32_t _CurrentBattleMoveDesire_k__BackingField; // 0x45c
    via::Range _CurrentBattleDistanceRange_k__BackingField; // 0x460
}; // Size: 0x478
#pragma pack(pop)
