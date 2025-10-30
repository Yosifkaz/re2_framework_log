#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
class chainsaw::StageIdentifier;
class System::Collections::Generic::List_1_chainsaw::EnvSceneStructureDB::EnvStageNeighboringInfo::NeighboringIn15902884392227945031;
class System::Collections::Generic::Dictionary_2_chainsaw::StageIdentifier_chainsaw::EnvSceneLoadData_;
class chainsaw::EnvSceneStructureDB;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_System::Collections::Generic::List_1_chainsaw::_9609055268822778745;
class System::Collections::Generic::Dictionary_2_chainsaw::StageIdentifier_chainsaw::EnvSceneStructureDB::EnvSta17289742363590504826;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StageToMessageTable::StageToMessage3560457201679251726;
class StageAreaSetting;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::LocID_;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::PrefectureID_;
class System::Collections::Generic::Dictionary_2_chainsaw::PrefectureID_chainsaw::PrefectureToMessageTable::Pref6409169716143105118;
class System::Collections::Generic::Dictionary_2_chainsaw::CampaignInitialSettingKey_chainsaw::CampaignInitialS1661536111976636413;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_via::vec3_;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_System::Boolean_;
class System::Collections::Generic::List_1_chainsaw::MapStructureUserData_;
class System::Collections::Generic::Dictionary_2_chainsaw::StageIdentifier_chainsaw::StageIdentifier_;
class System::Collections::Generic::List_1_chainsaw::EnvSceneStructureDB::DynamicMapLink_;
class System::Collections::Generic::HashSet_1_chainsaw::StageIdentifier_;
#pragma pack(push, 1)
class chainsaw::EnvSceneStructureDB : public AppSingletonBase {
public:
    class EnvStageNeighboringInfo : public via::clr::ManagedObject {
    public:
        class NeighboringInfo : public via::clr::ManagedObject {
        public:
            class Attribute__ {
            }; // Size: 0x0

            class Attribute : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            chainsaw::StageIdentifier* Neighbour; // 0x10
            int32_t Cost; // 0x18
            int32_t ConnectionAttribute; // 0x1c
        }; // Size: 0x20

        class NeighboringInfo__ {
        }; // Size: 0x0

        class TraverseContextType : public via::clr::ManagedObject {
        public:
            bool Visit; // 0x10
            bool CostDetermine; // 0x11
            char pad_12[0x2];
            int32_t Cost; // 0x14
        }; // Size: 0x18

        chainsaw::StageIdentifier* BaseStage; // 0x10
        System::Collections::Generic::List_1_chainsaw::EnvSceneStructureDB::EnvStageNeighboringInfo::NeighboringIn15902884392227945031* NeighboringList; // 0x18
        chainsaw::EnvSceneStructureDB::EnvStageNeighboringInfo::TraverseContextType* TraverseContext; // 0x20
    }; // Size: 0x28

    class EnvStageNeighboringInfo__ {
    }; // Size: 0x0

    class DynamicMapLink : public via::clr::ManagedObject {
    public:
        chainsaw::StageIdentifier* A; // 0x10
        chainsaw::StageIdentifier* B; // 0x18
        chainsaw::ContextID* ContextID; // 0x20
    }; // Size: 0x28

    class DynamicMapLink__ {
    }; // Size: 0x0

    class MapPathNode : public via::clr::ManagedObject {
    public:
        chainsaw::StageIdentifier* Stage; // 0x10
    }; // Size: 0x18

    class MapPathNode__ {
    }; // Size: 0x0

    class SpaceInfoKey : public via::clr::ManagedObject {
    public:
        int32_t _StageID; // 0x10
        uint32_t _Idx; // 0x14
    }; // Size: 0x18

    class SpaceInfoKey__ {
    }; // Size: 0x0

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::StageIdentifier* OldInSpaceA; // 0x10
        chainsaw::StageIdentifier* NewInSpace; // 0x18
        chainsaw::StageIdentifier* OldInSpaceB; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnvSceneStructureDB* __4__this; // 0x10
        chainsaw::StageIdentifier* OldInSpaceA; // 0x18
        chainsaw::StageIdentifier* OldInSpaceB; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::StageIdentifier* NextStage; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        chainsaw::StageIdentifier* NextStage; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass68_0 {
    public:
        char pad_0[0x10];
        chainsaw::StageAreaInfo::StageAreaSetting* Setting; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::Dictionary_2_chainsaw::StageIdentifier_chainsaw::EnvSceneLoadData_* StageLoadUserdataLookupTable; // 0x10
    via::threading::SimpleReaderWriterLock* StageLoadUserdataLookupTableLock; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::LocID_* StageLocationDictionary; // 0x20
    via::threading::SimpleReaderWriterLock* StageLocationDictionaryLock; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::PrefectureID_* StagePrefectureDictionary; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StageToMessageTable::StageToMessage3560457201679251726* StageMessageDictionary; // 0x38
    System::Collections::Generic::Dictionary_2_chainsaw::PrefectureID_chainsaw::PrefectureToMessageTable::Pref6409169716143105118* PrefectureMessageDictionary; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_System::Collections::Generic::List_1_chainsaw::_9609055268822778745* _StageAreaDictionary; // 0x48
    System::Collections::Generic::Dictionary_2_chainsaw::CampaignInitialSettingKey_chainsaw::CampaignInitialS1661536111976636413* CampaignInitialSettingDictionary; // 0x50
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_via::vec3_* StageBasePositionDictionary; // 0x58
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_System::Boolean_* _StageHasRigidBodyMesh; // 0x60
    System::Collections::Generic::Dictionary_2_chainsaw::StageIdentifier_chainsaw::EnvSceneStructureDB::EnvSta17289742363590504826* NeighboringAreaList; // 0x68
    System::Collections::Generic::List_1_chainsaw::MapStructureUserData_* MapStructureList; // 0x70
    System::Collections::Generic::Dictionary_2_chainsaw::StageIdentifier_chainsaw::StageIdentifier_* StaticSceneToSpaceTable; // 0x78
    System::Collections::Generic::List_1_chainsaw::EnvSceneStructureDB::DynamicMapLink_* DynamicSceneLink; // 0x80
    System::Collections::Generic::HashSet_1_chainsaw::StageIdentifier_* SafeRoomList; // 0x88
}; // Size: 0x90
#pragma pack(pop)
