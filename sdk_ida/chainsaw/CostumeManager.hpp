#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class share::PrefabController;
class System::Int32__;
class System::Collections::Concurrent::ConcurrentDictionary_2_chainsaw::CharacterKindID_chainsaw::CostumeManage16496502206895135975;
class System::Collections::Generic::List_1_chainsaw::CostumeManager::CostumeApplyingInfo::Data_;
class via::GameObject;
class System::Action_1_chainsaw::CostumeManager::Results_;
class share::DictionaryCatalog_2_System::UInt32_chainsaw::CostumeManager::Preset::Datas_;
class share::DictionaryCatalog_2_System::Int32_share::PrefabController_;
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::CostumeManager::CostumeApplyingInfo_;
class System::Collections::Generic::List_1_chainsaw::CostumeManager::CostumeChangeRequest_;
class System::Collections::Generic::List_1_chainsaw::CostumeManager::CostumeDiscardRequest_;
class System::Collections::Generic::List_1_share::PrefabController_;
#pragma pack(push, 1)
class chainsaw::CostumeManager : public chainsaw::AppObjectBase {
public:
    class Preset : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            share::PrefabController* _PrefabController_k__BackingField; // 0x10
            uint32_t _Key_k__BackingField; // 0x18
            char pad_1c[0x4];
            System::Int32__* _InitialPartsOffList_k__BackingField; // 0x20
        }; // Size: 0x28

        class Data__ {
        }; // Size: 0x0

        class Datas : public chainsaw::AppObjectBase {
        public:
            bool _HasEnhanced_k__BackingField; // 0x10
            bool RequiresStrands; // 0x11
            char pad_12[0x6];
            chainsaw::CostumeManager::Preset::Data__* _Prefabs_k__BackingField; // 0x18
            chainsaw::CostumeManager::Preset::Data__* _Additionals_k__BackingField; // 0x20
            chainsaw::CostumeManager::Preset::Data__* _EnhancedPrefabs_k__BackingField; // 0x28
            chainsaw::CostumeManager::Preset::Data__* _EnhancedAdditionals_k__BackingField; // 0x30
        }; // Size: 0x38

        class Datas__ {
        }; // Size: 0x0

        class Data____ {
        }; // Size: 0x0

        share::DictionaryCatalog_2_System::UInt32_chainsaw::CostumeManager::Preset::Datas_* _DataList_k__BackingField; // 0x10
    }; // Size: 0x18

    class Preset__ {
    }; // Size: 0x0

    class CostumeInfo : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        uint32_t _Key_k__BackingField; // 0x18
        char pad_1c[0x4];
        System::Int32__* _InitialPartsOffList_k__BackingField; // 0x20
    }; // Size: 0x28

    class CostumeApplyingInfo : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::CostumeManager::CostumeInfo {
        public:
            bool _Completed_k__BackingField; // 0x28
            bool _Cancel_k__BackingField; // 0x29
        }; // Size: 0x2a

        class Data__ {
        }; // Size: 0x0

        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrentState_k__BackingField; // 0x10
        char pad_14[0x4];
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x18
        System::Collections::Generic::List_1_chainsaw::CostumeManager::CostumeApplyingInfo::Data_* _CostumeInfoList_k__BackingField; // 0x20
        int32_t _KindID_k__BackingField; // 0x28
        uint32_t _PresetID_k__BackingField; // 0x2c
        System::Action_1_chainsaw::CostumeManager::Results_* _CompleateEvent_k__BackingField; // 0x30
        chainsaw::CostumeManager::Preset::Data__* _ReservePresetList_k__BackingField; // 0x38
        bool _ReserveDiscard_k__BackingField; // 0x40
        char pad_41[0x7];
    }; // Size: 0x48

    class Results : public chainsaw::AppObjectBase {
    public:
        bool _Succes_k__BackingField; // 0x10
        char pad_11[0x3];
        uint32_t _PresetID_k__BackingField; // 0x14
        chainsaw::CostumeManager::CostumeInfo__* _CostumeInfo_k__BackingField; // 0x18
    }; // Size: 0x20

    class CostumeApplyingInfo__ {
    }; // Size: 0x0

    class CostumeChangeRequest : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x10
        int32_t _KindID_k__BackingField; // 0x18
        uint32_t _PresetID_k__BackingField; // 0x1c
        System::Action_1_chainsaw::CostumeManager::Results_* _CompleateEvent_k__BackingField; // 0x20
    }; // Size: 0x28

    class CostumeChangeRequest__ {
    }; // Size: 0x0

    class CostumeDiscardRequest : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _OwnerGameObject_k__BackingField; // 0x10
    }; // Size: 0x18

    class CostumeDiscardRequest__ {
    }; // Size: 0x0

    class CostumeInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    System::Collections::Concurrent::ConcurrentDictionary_2_chainsaw::CharacterKindID_chainsaw::CostumeManage16496502206895135975* Catalog; // 0x10
    share::DictionaryCatalog_2_System::Int32_share::PrefabController_* PrefabControllerList; // 0x18
    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::CostumeManager::CostumeApplyingInfo_* _CostumeApplyingInfoList_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::CostumeManager::CostumeChangeRequest_* _CostumeChangeRequestList_k__BackingField; // 0x28
    System::Collections::Generic::List_1_chainsaw::CostumeManager::CostumeDiscardRequest_* _CostumeDiscardRequestList_k__BackingField; // 0x30
    bool _PrefabRefUpdated_k__BackingField; // 0x38
    bool _EnhancedMode_k__BackingField; // 0x39
    char pad_3a[0x6];
    System::Collections::Generic::List_1_share::PrefabController_* _ReservatatedPrefab; // 0x40
    int32_t _ReservationCampaign; // 0x48
    int32_t _ReservationChapter; // 0x4c
    int32_t _ReservationStage; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
