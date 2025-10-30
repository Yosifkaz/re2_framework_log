#pragma once
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\Ch1f8z0HeadUpdaterBase.hpp"
class chainsaw::Ch1f8z0BodyUpdater;
class chainsaw::Accessor_Ch1f8z0BtUserVariables;
class chainsaw::PlayerBaseContext;
class chainsaw::HitPoint;
class chainsaw::character::ch1f8z0::ThinkTypeParam;
class chainsaw::Ch1f8z0DashAttackLine;
class chainsaw::Ch1f8z0JumpAttackPoint;
class chainsaw::Ch1f8z0Ch1d3z0UpPoint;
class chainsaw::Ch1f8z0Ch1d3z0DownPoint;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0ForceActionAreaWork_;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0HeadUpdater : public chainsaw::Ch1f8z0HeadUpdaterBase {
public:
    class __c__DisplayClass178_0 {
    public:
        char pad_0[0x10];
        uint32_t KeyNameHash; // 0x10
    }; // Size: 0x14

    class All20TentacleState__ {
    }; // Size: 0x0

    class All20TentacleState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Accessor_Ch1f8z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x4b0
    float __RunStartTimer_k__BackingField; // 0x4b8
    float __RunIntervalTimer_k__BackingField; // 0x4bc
    float __ch1d3z0CallTimer_k__BackingField; // 0x4c0
    bool __ch1d3z0CallStart_k__BackingField; // 0x4c4
    bool __ParrySuccess_k__BackingField; // 0x4c5
    char pad_4c6[0x2];
    int32_t __All20TentacleNowState_k__BackingField; // 0x4c8
    char pad_4cc[0x4];
    chainsaw::HitPoint* _Sub20TentacleHitPoint_k__BackingField; // 0x4d0
    float __20TentacleHideTimer_k__BackingField; // 0x4d8
    char pad_4dc[0x4];
    chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x4e0
    uint32_t __BeforeJumpAttackAction_k__BackingField; // 0x4e8
    char pad_4ec[0x4];
    chainsaw::Ch1f8z0BodyUpdater* __BodyUpdater_k__BackingField; // 0x4f0
    char pad_4f8[0x8];
    System::Nullable_1_via::vec3_ __backupGrapPoint_k__BackingField; // 0x500
    char pad_53c[0x4];
    float _GroundTenracleAttackTimer; // 0x540
    int32_t _NowDirectMoveType; // 0x544
    chainsaw::Ch1f8z0DashAttackLine* __CurrentDashAttackParam_k__BackingField; // 0x548
    via::vec3 __CurrentDashAttackMoveDir_k__BackingField; // 0x550
    bool _trigFootEyeBreak; // 0x56c
    bool _trigHeadEyeBreak; // 0x56d
    bool _FootEyeNoBreak; // 0x56e
    char pad_56f[0x1];
    chainsaw::Ch1f8z0JumpAttackPoint* _NowJumpAttackParam; // 0x570
    chainsaw::Ch1f8z0Ch1d3z0UpPoint* _NowCh1d3z0UpParam; // 0x578
    chainsaw::Ch1f8z0Ch1d3z0DownPoint* _NowCh1d3z0DownParam; // 0x580
    uint32_t _AfterDamageAction; // 0x588
    bool _SetAfterDamage; // 0x58c
    bool _AfterDamageMode; // 0x58d
    bool _NonDamageReaction; // 0x58e
    bool _EnableForceStun; // 0x58f
    int32_t _ForceStunRno; // 0x590
    float _ForceStunDelayTimer; // 0x594
    float _ForceStunTimer; // 0x598
    char pad_59c[0x4];
    chainsaw::character::ch1f8z0::ThinkTypeParam* _ThinkTypeParam; // 0x5a0
    float _FatalDownTimer; // 0x5a8
    bool _ReserveRocketLauncherDie; // 0x5ac
    char pad_5ad[0x3];
    System::Collections::Generic::List_1_chainsaw::Ch1f8z0ForceActionAreaWork_* __ForceActionAreaWorks_k__BackingField; // 0x5b0
    uint32_t _ForceActionName; // 0x5b8
    bool _ForceActionPlaying; // 0x5bc
    char pad_5bd[0x3];
    float _GrenadeNoDamageTimer; // 0x5c0
    char pad_5c4[0xc];
}; // Size: 0x5d0
#pragma pack(pop)
