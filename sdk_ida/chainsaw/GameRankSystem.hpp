#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class share::DictionaryCatalog_2_chainsaw::CharacterKindID_chainsaw::EnemyRankParamDataUserData_;
class chainsaw::GameRankParameterData;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::GameRankSystem : public AppSingletonBase {
public:
    class PointParamClass : public via::clr::ManagedObject {
    public:
        float MinPoint; // 0x10
        float MaxPoint; // 0x14
    }; // Size: 0x18

    class RankSetDataClass : public via::clr::ManagedObject {
    public:
        float MinPoint; // 0x10
        float MaxPoint; // 0x14
        int32_t Easy; // 0x18
        int32_t Normal; // 0x1c
        int32_t Hard; // 0x20
        int32_t VeryHard; // 0x24
        float EasyDownRate; // 0x28
        float NormalDownRate; // 0x2c
        float HardDownRate; // 0x30
        float VeryHardDownRate; // 0x34
    }; // Size: 0x38

    class RankSetDataClass__ {
    }; // Size: 0x0

    class RankParamDataClass : public via::clr::ManagedObject {
    public:
        float PlayerDamageRate; // 0x10
        float EnemyDamageRate; // 0x14
        float EnemyWinceRate; // 0x18
        float EnemyBreakRate; // 0x1c
        float EnemyStoppingRate; // 0x20
        float KnifeReduceRate; // 0x24
    }; // Size: 0x28

    class RankParamDataClass__ {
    }; // Size: 0x0

    class RankPointDataClass : public via::clr::ManagedObject {
    public:
        int32_t _Type; // 0x10
        float Point; // 0x14
        bool IsRate; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class RankPointDataClass__ {
    }; // Size: 0x0

    class RankActionPointDataClass : public via::clr::ManagedObject {
    public:
        int32_t _Type; // 0x10
        float Point; // 0x14
    }; // Size: 0x18

    class RankActionPointDataClass__ {
    }; // Size: 0x0

    class RankPointGetItemDataClass : public via::clr::ManagedObject {
    public:
        int32_t GetItemID; // 0x10
        float Point; // 0x14
    }; // Size: 0x18

    class RankPointGetItemDataClass__ {
    }; // Size: 0x0

    class RankPointPlKillEnemyDataClass : public via::clr::ManagedObject {
    public:
        int32_t CharacterKind; // 0x10
        float Point; // 0x14
        float Point2; // 0x18
        float Point3; // 0x1c
        float Point4; // 0x20
    }; // Size: 0x24

    class RankPointPlKillEnemyDataClass__ {
    }; // Size: 0x0

    class PlRetryPointDataClass : public via::clr::ManagedObject {
    public:
        float Point; // 0x10
    }; // Size: 0x14

    class PlRetryPointDataClass__ {
    }; // Size: 0x0

    class RankPointDurabilityItemDataClass : public via::clr::ManagedObject {
    public:
        int32_t ItemId; // 0x10
        float Point; // 0x14
    }; // Size: 0x18

    class RankPointDurabilityItemDataClass__ {
    }; // Size: 0x0

    class AssitedGainDamageClass : public via::clr::ManagedObject {
    public:
        int32_t MinDamage; // 0x10
        int32_t MaxDamage; // 0x14
    }; // Size: 0x18

    class EnemyParameter : public via::clr::ManagedObject {
    public:
        int32_t EnemyID; // 0x10
    }; // Size: 0x14

    class EnemyParameter__ {
    }; // Size: 0x0

    class GameRankSaveData : public chainsaw::AppObjectBase {
    public:
        float ActionPoint; // 0x10
        float ItemPoint; // 0x14
        float BackupActionPoint; // 0x18
        float BackupItemPoint; // 0x1c
        float FixItemPoint; // 0x20
        bool IsBackupActionPoint; // 0x24
        bool IsBackupItemPoint; // 0x25
        bool IsInfiniteSavePoint; // 0x26
        char pad_27[0x1];
        int32_t RankPointKillCount; // 0x28
    }; // Size: 0x2c

    class RankFixedData : public via::clr::ManagedObject {
    public:
        System::Guid Guid; // 0x10
    }; // Size: 0x30

    class RankPointUseItemDataClass : public via::clr::ManagedObject {
    public:
        int32_t UseItemID; // 0x10
        float Point; // 0x14
    }; // Size: 0x18

    class RankPointPlUseWeaponShellDataClass : public via::clr::ManagedObject {
    public:
        int32_t UseItemID; // 0x10
        float Point; // 0x14
    }; // Size: 0x18

    class GameSaveData : public share::SaveDataBase {
    public:
        chainsaw::GameRankSystem::GameRankSaveData* GameRankSaveData; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass131_0 {
    public:
        char pad_0[0x10];
        int32_t requestRank; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass133_0 {
    public:
        char pad_0[0x10];
        int32_t requestRank; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass134_0 {
    public:
        char pad_0[0x10];
        int32_t requestRank; // 0x10
    }; // Size: 0x14

    class RankNo__ {
    }; // Size: 0x0

    class RankPointType__ {
    }; // Size: 0x0

    class RankActionID__ {
    }; // Size: 0x0

    class SignActionType__ {
    }; // Size: 0x0

    class RankPointType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RankActionID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SignActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RankNo : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _GameRank; // 0x10
    float _ActionPoint; // 0x14
    float _ItemPoint; // 0x18
    float BackupActionPoint; // 0x1c
    float BackupItemPoint; // 0x20
    float FixItemPoint; // 0x24
    bool IsBackupActionPoint; // 0x28
    bool IsBackupItemPoint; // 0x29
    bool _IsRankPointFix_k__BackingField; // 0x2a
    char pad_2b[0x5];
    chainsaw::GameRankParameterData* GameRankParameter; // 0x30
    chainsaw::GameRankSystem::EnemyParameter__* EnemyParameterList; // 0x38
    via::threading::SimpleReaderWriterLock* _GameRankSaveDataLockObj; // 0x40
    chainsaw::GameRankSystem::GameRankSaveData* _GameRankSaveData; // 0x48
    bool _RankPointPlRetryRequest_k__BackingField; // 0x50
    char pad_51[0x3];
    int32_t _RankPointPlRetryCount_k__BackingField; // 0x54
    bool _IsInfiniteSavePoint_k__BackingField; // 0x58
    char pad_59[0x3];
    int32_t _RankPointKillCount_k__BackingField; // 0x5c
    uint32_t _RankPointPlRetryCause_k__BackingField; // 0x60
    char pad_64[0x4];
    share::DictionaryCatalog_2_chainsaw::CharacterKindID_chainsaw::EnemyRankParamDataUserData_* EnemyRankParamDataCatalog; // 0x68
    chainsaw::GameRankSystem::RankFixedData* _RankFixedData; // 0x70
    via::threading::SimpleReaderWriterLock* _RankFixedDataLock; // 0x78
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x80
    uint32_t _GameSaveDataHash_k__BackingField; // 0x84
}; // Size: 0x88
#pragma pack(pop)
