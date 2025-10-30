#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::Ch1c0CostumeHeadPartsUserd5961955034514894844;
class chainsaw::Ch1c0GroupParasiteRestrictionUserData;
class System::Collections::Generic::List_1_chainsaw::Ch1c0z0Manager::ParasiteLotteryMachine::Data_;
class chainsaw::Timer;
class chainsaw::character::ch1c0z0::group::Ch1c0VariationMediator;
class chainsaw::character::ch1c0z0::group::DetourWayPointMapNameManager;
class chainsaw::character::ch1c0z0::group::Ch1c0VoiceIDManager;
class chainsaw::Ch1c0z0GroupUserData;
class chainsaw::Ch1c0z0Group;
class chainsaw::Ch1c0ShellPermitInfoUserData;
class chainsaw::Timer__;
class share::PrefabController;
class System::Collections::Generic::List_1_chainsaw::Ch1c0GroupFormationOverwriteArea_;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::collision::EnemyLinkHitInfo_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_via::vec3_;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0Manager : public AppSingletonBase {
public:
    class ParasiteLotteryMachine : public via::clr::ManagedObject {
    public:
        class Data : public via::clr::ManagedObject {
        public:
            int32_t _TargetCharacter_k__BackingField; // 0x10
            int32_t _RestrictedNum_k__BackingField; // 0x14
            float _CurrentProbability_k__BackingField; // 0x18
            bool _UnderRestriction_k__BackingField; // 0x1c
            char pad_1d[0x3];
        }; // Size: 0x20

        class Data__ {
        }; // Size: 0x0

        chainsaw::Ch1c0GroupParasiteRestrictionUserData* parasiteRestrictionData; // 0x10
        System::Collections::Generic::List_1_chainsaw::Ch1c0z0Manager::ParasiteLotteryMachine::Data_* dataList; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass150_0 {
    public:
        char pad_0[0x10];
        int32_t kindID; // 0x10
    }; // Size: 0x14

    float _CurrentStockRevivalProbability_k__BackingField; // 0x10
    uint32_t _CurrentRevivalRestrictedNum_k__BackingField; // 0x14
    chainsaw::Ch1c0z0Manager::ParasiteLotteryMachine* _ParasiteLotteryManager_k__BackingField; // 0x18
    chainsaw::character::ch1c0z0::group::DetourWayPointMapNameManager* _DetourWayPointManager_k__BackingField; // 0x20
    chainsaw::character::ch1c0z0::group::Ch1c0VariationMediator* _VariationMediator_k__BackingField; // 0x28
    chainsaw::character::ch1c0z0::group::Ch1c0VoiceIDManager* _VoiceIDManager_k__BackingField; // 0x30
    int32_t CraneRideCancelCount; // 0x38
    char pad_3c[0x4];
    chainsaw::Timer* CraneRideIntervalTimer; // 0x40
    bool isEnable; // 0x48
    char pad_49[0x7];
    chainsaw::Ch1c0z0GroupUserData* groupUserData; // 0x50
    chainsaw::Ch1c0z0Group* _groupCore_k__BackingField; // 0x58
    chainsaw::Ch1c0ShellPermitInfoUserData* _ShellPertmitUserData; // 0x60
    chainsaw::Timer__* _ShellPermitTimer; // 0x68
    share::PrefabController* NaviCostPrefabControllerA; // 0x70
    share::PrefabController* NaviCostPrefabControllerB; // 0x78
    System::Collections::Generic::List_1_chainsaw::Ch1c0GroupFormationOverwriteArea_* formationOverwriterList; // 0x80
    int32_t formationOverwriterUniqueID; // 0x88
    int32_t currentFormationID; // 0x8c
    int32_t currentFormationHash; // 0x90
    float formationUpdateTimer; // 0x94
    via::GameObject* mainCharacterBodyObj; // 0x98
    via::vec3 prevFormationCheckPosition; // 0xa0
    char pad_bc[0x4];
    via::threading::SimpleReaderWriterLock* revivalLotteryMutexObj; // 0xc0
    via::threading::SimpleReaderWriterLock* parasiteLotteryMutexObj; // 0xc8
    via::threading::SimpleReaderWriterLock* detourMutexObj; // 0xd0
    via::threading::SimpleReaderWriterLock* voiceIDMutexObj; // 0xd8
    via::threading::SimpleReaderWriterLock* variationMutexObj; // 0xe0
    System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::Ch1c0CostumeHeadPartsUserd5961955034514894844* costumeHeadPartsDataTable; // 0xe8
    System::Nullable_1_via::vec3_ _ClaneTargetPos_k__BackingField; // 0xf0
    char pad_12c[0x4];
}; // Size: 0x130
#pragma pack(pop)
