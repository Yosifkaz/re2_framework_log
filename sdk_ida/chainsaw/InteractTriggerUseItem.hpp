#pragma once
#include ".\InteractTriggerKey.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::InteractTriggerUseItem;
class System::Action_1_chainsaw::InteractActionArgs_;
class System::Action_1_System::Boolean_;
class System::Type;
class System::Collections::Generic::List_1_chainsaw::InteractTriggerUseItem::ItemData_;
class System::Action_2_chainsaw::InteractActionArgs_chainsaw::ItemID_;
class System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::InteractTriggerUseItem : public chainsaw::InteractTriggerKey {
public:
    class ItemData : public chainsaw::AppObjectBase {
    public:
        int32_t Item; // 0x10
        bool CanReuse; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class ItemData__ {
    }; // Size: 0x0

    class OptionEndInventory : public chainsaw::AppObjectBase {
    public:
        bool Cancel; // 0x10
        bool FromPortrayal; // 0x11
    }; // Size: 0x12

    class WorkUseItem : public chainsaw::InteractTriggerKey::WorkKey {
    public:
        bool _HasRequested_k__BackingField; // 0x70
        bool _HasCamera_k__BackingField; // 0x71
        char pad_72[0x2];
        uint32_t _ClapperboardPlayID_k__BackingField; // 0x74
        bool _IsOpened; // 0x78
        char pad_79[0x7];
        chainsaw::InteractTriggerUseItem* _TriggerUseItem_k__BackingField; // 0x80
    }; // Size: 0x88

    class ForceUseItem : public chainsaw::InteractTriggerUseItem::WorkUseItem {
    public:
        System::Action_1_System::Boolean_* _Result_k__BackingField; // 0x88
    }; // Size: 0x90

    class ForceUseItem__ {
    }; // Size: 0x0

    class WorkUseItem__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::InteractTriggerUseItem::ItemData_* _ItemSuccessAdditional_k__BackingField; // 0x1e0
    bool _IsEnableInLock_k__BackingField; // 0x1e8
    char pad_1e9[0x3];
    int32_t _PauseType_k__BackingField; // 0x1ec
    bool _ReopenInventory; // 0x1f0
    char pad_1f1[0x7];
    System::String* _UseItemSettingName; // 0x1f8
    chainsaw::InteractTriggerUseItem::ItemData__* _ItemSuccess; // 0x200
    chainsaw::InteractTriggerUseItem::ItemData__* _ItemUseless; // 0x208
    System::Action_2_chainsaw::InteractActionArgs_chainsaw::ItemID_* _ExecuteUseItem; // 0x210
    System::Action_2_chainsaw::InteractActionArgs_chainsaw::ItemID_* _ExecuteUselessItem; // 0x218
    System::Action_1_chainsaw::InteractActionArgs_* _ExecuteOpenInventory; // 0x220
    System::Action_1_chainsaw::InteractActionArgs_* _ExecuteCancelInventory; // 0x228
    System::Action_1_chainsaw::InteractActionArgs_* _ExecuteCloseInventory; // 0x230
    System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_* _OnEnd; // 0x238
    share::MutexObject* _LockOnEnd; // 0x240
}; // Size: 0x248
#pragma pack(pop)
