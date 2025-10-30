#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CharacterSpawnParam.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FlagConditionStrict;
class chainsaw::FlagCondition;
class SaveData;
class LinkEnemyRangeParam;
class StampData__;
class chainsaw::CharacterAreaSetting;
#pragma pack(push, 1)
class chainsaw::EnemySpawnParam : public chainsaw::CharacterSpawnParam {
public:
    class ForceFindConditionSetting : public via::clr::ManagedObject {
    public:
        chainsaw::FlagCondition* _ForceFindCondition; // 0x10
    }; // Size: 0x18

    class BodyScaleSetting : public via::clr::ManagedObject {
    public:
        bool _IsFixedScale; // 0x10
        char pad_11[0x3];
        float _FixedScale; // 0x14
        int32_t _RandomScaleSeed; // 0x18
        uint32_t _RandomCreateContextID; // 0x1c
    }; // Size: 0x20

    bool _ForceShadowOn; // 0xf0
    char pad_f1[0x3];
    int32_t _GameRankAdd; // 0xf4
    bool _ForceFind; // 0xf8
    char pad_f9[0x7];
    chainsaw::EnemySpawnParam::ForceFindConditionSetting* _ForceFindCondition; // 0x100
    bool _IsUseAddAttentionCtrlFlag; // 0x108
    char pad_109[0x7];
    chainsaw::FlagCondition* _AddAttentionCtrlFlag; // 0x110
    bool _IsUseNoDamageCtrlFlag; // 0x118
    char pad_119[0x7];
    chainsaw::FlagCondition* _NoDamageCtrlFlag; // 0x120
    bool _IsEnableLoitering; // 0x128
    bool _IsEnableUnreachable; // 0x129
    char pad_12a[0x2];
    uint32_t _RolePatternHash; // 0x12c
    bool _IsEnableResetRolePattern; // 0x130
    bool _SilentMode; // 0x131
    char pad_132[0x2];
    int32_t _SegmentID; // 0x134
    bool _IsCollideToEnvGPUCloth; // 0x138
    bool _IsFirstForceMove; // 0x139
    char pad_13a[0x2];
    int32_t _FirstForceMoveEndType; // 0x13c
    float _FirstForceMoveEndTime; // 0x140
    float _FirstForceMoveEndRadius; // 0x144
    char pad_148[0x8];
    via::vec3 _FirstForceMovePosition; // 0x150
    char pad_16c[0x4];
    via::Quaternion _FirstForceMoveRotation; // 0x170
    chainsaw::FlagConditionStrict* _FirstForceMoveStartFlag; // 0x190
    int32_t _RoleActionStartLogic; // 0x198
    char pad_19c[0x4];
    chainsaw::FlagConditionStrict* _RoleActionStartFlag; // 0x1a0
    chainsaw::CharacterAreaSetting* _RoleActionStartArea; // 0x1a8
    int32_t _RoleActionEndLogic; // 0x1b0
    char pad_1b4[0x4];
    chainsaw::FlagConditionStrict* _RoleActionEndFlag; // 0x1b8
    chainsaw::CharacterAreaSetting* _RoleActionEndArea; // 0x1c0
    bool _RoleActionEndOnDamage; // 0x1c8
    bool _ShouldDropItem; // 0x1c9
    bool _ShouldDropItemAtRandom; // 0x1ca
    char pad_1cb[0x1];
    int32_t _DropItemID; // 0x1cc
    int32_t _DropItemCount; // 0x1d0
    char pad_1d4[0xc];
    System::Nullable_1_via::vec3_ _DropInsurancePosition; // 0x1e0
    float _CriticalResistRate; // 0x21c
    chainsaw::DropItemContext::SaveData* _ItemData; // 0x220
    chainsaw::EffectRecordManager::StampData__* _StampData; // 0x228
}; // Size: 0x230
#pragma pack(pop)
