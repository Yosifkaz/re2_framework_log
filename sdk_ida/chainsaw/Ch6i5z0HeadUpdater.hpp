#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch6CommonHeadUpdater.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::navigation::PathQueryReport;
class chainsaw::PlayerTargetSelector;
class chainsaw::EnemyBaseContext;
class chainsaw::PlayerHeadActionSign;
class System::Collections::Generic::List_1_via::vec3_;
class via::AnimationCurve;
class chainsaw::WeaponAdaptiveFeedBackParam;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch6i5z0HeadUpdater : public chainsaw::Ch6CommonHeadUpdater {
public:
    class ContinuousWarpWark : public chainsaw::AppObjectBase {
    public:
        int32_t __State_k__BackingField; // 0x10
        bool __Active_k__BackingField; // 0x14
        char pad_15[0x3];
        System::Collections::Generic::List_1_via::vec3_* __portalList_k__BackingField; // 0x18
        float __StartLength_k__BackingField; // 0x20
        float __EndLength_k__BackingField; // 0x24
        float __MaxTime_k__BackingField; // 0x28
        float __NowTime_k__BackingField; // 0x2c
        int32_t __cntMove_k__BackingField; // 0x30
        char pad_34[0xc];
        via::vec3 __StartTargetDir_k__BackingField; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class ContinuousWarpState__ {
    }; // Size: 0x0

    class ContinuousWarpState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _DamageInCombat_k__BackingField; // 0x5c0
    char pad_5c4[0x4];
    chainsaw::WeaponAdaptiveFeedBackParam* _BulletRushRAdaptiveFeedBackParam; // 0x5c8
    float _FatalDistanceRate; // 0x5d0
    float _WarpMoveAnimSpeedRate; // 0x5d4
    bool IsAtemiPlay; // 0x5d8
    bool _IsAddTreasureWithAshley_k__BackingField; // 0x5d9
    char pad_5da[0x2];
    uint32_t _TmpPlayerCostumePresetID_k__BackingField; // 0x5dc
    uint32_t _TmpPartnerCostumePresetID_k__BackingField; // 0x5e0
    bool __IsWaitWinceEnemyPathQueryReport_k__BackingField; // 0x5e4
    char pad_5e5[0x3];
    chainsaw::CharacterContext* __WinceEnemyContext_k__BackingField; // 0x5e8
    chainsaw::CharacterContext* __FatalTargetEnemyContext_k__BackingField; // 0x5f0
    chainsaw::EnemyBaseContext* __BeforeHitEnemyContext_k__BackingField; // 0x5f8
    via::navigation::PathQueryReport* _PathReport; // 0x600
    chainsaw::PlayerHeadActionSign* _ActionSignDriver_k__BackingField; // 0x608
    chainsaw::PlayerTargetSelector* _TargetSelectorDriver_k__BackingField; // 0x610
    chainsaw::Ch6i5z0HeadUpdater::ContinuousWarpWark* _ContinuousWarpWork; // 0x618
    int32_t _ContinuousNearCameraCheck; // 0x620
    char pad_624[0xc];
    via::vec3 _ContinuousNearCameraTargetDir; // 0x630
    char pad_64c[0x4];
    bool _EnableUpdateWeaponAdaptiveFeedBackParam; // 0x650
    bool _successAtemi; // 0x651
    char pad_652[0xe];
    via::vec3 _AtemiHitPos; // 0x660
    char pad_67c[0x4];
    bool _ReserveAtemi; // 0x680
    char pad_681[0x3];
    float _ReserveAtemiTimer; // 0x684
    bool _preParryAtemi; // 0x688
    char pad_689[0x7];
}; // Size: 0x690
#pragma pack(pop)
