#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class via::render::Mesh;
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class chainsaw::GmWeaponMerchant;
class chainsaw::GmWeaponUpgrade;
class via::motion::MotionFsm2;
class chainsaw::ClapperboardSettings;
class via::motion::Motion;
class chainsaw::WeaponMerchantTopicManager;
class chainsaw::WeaponMerchantSpaceController;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PartnerBaseContext;
class chainsaw::WeaponMerchantParamUserData;
class via::GameObject;
class chainsaw::GmOptionHide;
class chainsaw::PlayerBodyUpdater;
class System::Int32__;
class StratumBool__;
class chainsaw::Timer;
class chainsaw::Accessor_ch2a7z0MFSMUserVariables;
#pragma pack(push, 1)
class chainsaw::GmWeaponMerchant : public chainsaw::GmBase {
public:
    class DecideTopicParam : public chainsaw::AppObjectBase {
    public:
        int32_t _TopicType; // 0x10
        int32_t _TopicCatalog; // 0x14
        int32_t _ItemID; // 0x18
        int32_t _SellPrice; // 0x1c
        int32_t _CustomCategory; // 0x20
        int32_t _CustomMAXType; // 0x24
        bool _IsSellSingleTreasure; // 0x28
        bool _IsSellSingleJewel; // 0x29
        char pad_2a[0x2];
    }; // Size: 0x2c

    class __c__DisplayClass145_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWeaponMerchant* __4__this; // 0x10
        int32_t type; // 0x18
    }; // Size: 0x1c

    class RoutineType__ {
    }; // Size: 0x0

    class NpcJackType__ {
    }; // Size: 0x0

    class WeaponMerchantState__ {
    }; // Size: 0x0

    class CameraType__ {
    }; // Size: 0x0

    class PurchaseTopicType__ {
    }; // Size: 0x0

    class ShopCatalog__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NpcJackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WeaponMerchantState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PurchaseTopicType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShopCatalog : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CameraType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    System::Action* onWeaponMerchantActionEnd; // 0x88
    bool _IsShopUsed_k__BackingField; // 0x90
    char pad_91[0x7];
    chainsaw::HitController* _HitCtrl; // 0x98
    via::motion::MotionFsm2* _MotFsm; // 0xa0
    chainsaw::SoundContainerApp* _Sound; // 0xa8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xb8
    chainsaw::GmWeaponUpgrade* _GmWeaponUpgrade; // 0xc0
    via::motion::Motion* _Motion; // 0xc8
    chainsaw::WeaponMerchantTopicManager* _TopicManager; // 0xd0
    chainsaw::WeaponMerchantSpaceController* _SpaceController; // 0xd8
    chainsaw::SequenceTrackUpdater* _TrackUpdater; // 0xe0
    via::render::Mesh* _BodyMesh; // 0xe8
    int32_t _JackType; // 0xf0
    float EndJackDistance; // 0xf4
    float JackTime; // 0xf8
    float JackTimeCounter; // 0xfc
    bool NpcPosChange; // 0x100
    char pad_101[0x7];
    chainsaw::PartnerBaseContext* NPCContext; // 0x108
    int32_t Sleep; // 0x110
    char pad_114[0xc];
    via::vec3 Offset; // 0x120
    int32_t _OldState; // 0x13c
    chainsaw::PlayerBodyUpdater* _PlayerBodyUpdater; // 0x140
    chainsaw::GmOptionHide* _OptionHide; // 0x148
    chainsaw::GmWeaponMerchant::DecideTopicParam* _DecideTopicParam; // 0x150
    float _ShopWaitTime; // 0x158
    bool _EnableUpdateWait; // 0x15c
    char pad_15d[0x3];
    chainsaw::WeaponMerchantParamUserData* _ParamUserData; // 0x160
    bool _IsCantReturn; // 0x168
    bool _CantReturnFlagEnable; // 0x169
    char pad_16a[0x6];
    chainsaw::RuleStratum::StratumBool__* _CantReturnFlag; // 0x170
    bool _IsCantReturnDone; // 0x178
    bool _IsPlayerObjSetupEnd; // 0x179
    bool _IsEntryTopicDone; // 0x17a
    char pad_17b[0x5];
    chainsaw::Timer* _EntryTopicCoolDownTime; // 0x180
    bool _IsFirstWelcomeDone; // 0x188
    bool _IsHasTicketTopicDone; // 0x189
    bool _IsFirstSelectTopicDown; // 0x18a
    char pad_18b[0x1];
    int32_t _CurrentShopPage; // 0x18c
    chainsaw::Timer* _ShopTopicTimer; // 0x190
    chainsaw::Timer* _Wait1minTimer; // 0x198
    chainsaw::Timer* _Wait3minTimer; // 0x1a0
    int32_t _CurrentStageID; // 0x1a8
    int32_t _CurrCameraType; // 0x1ac
    chainsaw::Accessor_ch2a7z0MFSMUserVariables* _VariablesHub; // 0x1b0
    bool _FrontOnly; // 0x1b8
    char pad_1b9[0x3];
    int32_t _DamageType; // 0x1bc
    chainsaw::Timer* _IdleActingTimer; // 0x1c0
    via::GameObjectRef _LanternObject; // 0x1c8
    bool _IsDelivery_k__BackingField; // 0x1f8
    bool _IsQuestCompleted_k__BackingField; // 0x1f9
    bool _SequenceRequestMeshPartsON; // 0x1fa
    bool _IsMeshPartsON; // 0x1fb
    char pad_1fc[0x4];
    System::Int32__* _DispONPartsNo; // 0x200
    bool _HasRewardHerb; // 0x208
    char pad_209[0xf];
}; // Size: 0x218
#pragma pack(pop)
