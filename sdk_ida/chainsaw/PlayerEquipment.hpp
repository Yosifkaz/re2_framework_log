#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_chainsaw\WeaponID_.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Equipment.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CsInventoryController;
class chainsaw::PlayerAimAssistTargetSelector;
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerEquipment;
class System::Action_1_chainsaw::WeaponID_;
class chainsaw::MotionEventMediator;
class System::Action;
class System::Boolean__;
class via::GameObject;
class chainsaw::UniqueInventoryController;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Arms_;
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Equipment::InstanceInfo_;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerEquipment : public chainsaw::Equipment {
public:
    class WeaponChangeInfo : public chainsaw::AppObjectBase {
    public:
        bool _Active_k__BackingField; // 0x10
        char pad_11[0x3];
        System::Nullable_1_chainsaw::WeaponID_ _WeaponID_k__BackingField; // 0x14
    }; // Size: 0x2c

    class WeaponChangeInfo__ {
    }; // Size: 0x0

    class MountDispRequestType__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass235_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerEquipment* __4__this; // 0x10
        int32_t weaponID; // 0x18
        char pad_1c[0x4];
        System::Action* __9__1; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass239_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerEquipment* __4__this; // 0x10
        int32_t weaponId; // 0x18
    }; // Size: 0x1c

    class MountDispRequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerEquipment::WeaponChangeInfo__* WeaponChangeInfos; // 0xf8
    bool _IsAutoStorageMove_k__BackingField; // 0x100
    bool _HaveMelee_k__BackingField; // 0x101
    char pad_102[0x2];
    int32_t _LastEquipWeaponID_k__BackingField; // 0x104
    System::Guid _LastEquipWeaponItemID_k__BackingField; // 0x108
    via::GameObject* _TemporaryWeapon; // 0x128
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Arms_* StorageGranadeList; // 0x130
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_chainsaw::Equipment::InstanceInfo_* CreateGranadeList; // 0x138
    chainsaw::PlayerBaseContext* _Context_k__BackingField; // 0x140
    chainsaw::PlayerHeadUpdater* _PlayerHead_k__BackingField; // 0x148
    chainsaw::PlayerBodyUpdater* _PlayerBody_k__BackingField; // 0x150
    chainsaw::CsInventoryController* _InventoryController_k__BackingField; // 0x158
    chainsaw::UniqueInventoryController* _UniqueInventoryController_k__BackingField; // 0x160
    via::motion::Motion* _Motion_k__BackingField; // 0x168
    chainsaw::PlayerAimAssistTargetSelector* _PlayerAimAssistTargetSelector_k__BackingField; // 0x170
    bool _IsEquipMineSocket_k__BackingField; // 0x178
    char pad_179[0x3];
    int32_t _SensorMineCount_k__BackingField; // 0x17c
    System::Guid _ExpressionID; // 0x180
    System::Boolean__* __MountDispOffRequests_k__BackingField; // 0x1a0
    System::Boolean__* __IsMountDispOff_k__BackingField; // 0x1a8
    int32_t _TargetInterpolateWeapon_k__BackingField; // 0x1b0
    float _InterpolateRate_k__BackingField; // 0x1b4
    char pad_1b8[0x8];
    via::vec3 _StartPosition_k__BackingField; // 0x1c0
    char pad_1dc[0x4];
    bool _InterpolateWeapon_k__BackingField; // 0x1e0
    bool _SkipMountInterpolate_k__BackingField; // 0x1e1
    bool _IsEmptyBeforeReload_k__BackingField; // 0x1e2
    bool __StockDispOffRequest_k__BackingField; // 0x1e3
    bool __IsStockDispOff_k__BackingField; // 0x1e4
    bool _IsOneTimeRocketLauncherUsed_k__BackingField; // 0x1e5
    bool _IsRocketLauncherNeedDelete_k__BackingField; // 0x1e6
    char pad_1e7[0x1];
    int32_t _PrevFocusDirection_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
}; // Size: 0x1f0
#pragma pack(pop)
