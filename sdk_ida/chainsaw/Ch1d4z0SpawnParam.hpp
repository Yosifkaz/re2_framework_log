#pragma once
#include "..\System\Guid.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemySpawnParam.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class chainsaw::CharacterAreaSetting;
class chainsaw::character::ch1d4z0::DummyItemInfo;
class chainsaw::FlagCondition;
class chainsaw::character::ch1d4z0::ch1d4z0HomeCommingSettings;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    System::Nullable_1_System::Int32_ _WeakPointNum; // 0x230
    char pad_248[0x8];
    System::Guid _BombFlag; // 0x250
    uint32_t _MontageID; // 0x270
    int32_t _TransformType; // 0x274
    bool _FirstTransformType; // 0x278
    bool _ForeverChaseMode; // 0x279
    char pad_27a[0x6];
    chainsaw::FlagCondition* _ForeverChaseModeCondition; // 0x280
    chainsaw::CharacterAreaSetting* _ForeverChaseArea; // 0x288
    chainsaw::character::ch1d4z0::ch1d4z0HomeCommingSettings* _HomeCommingSettings; // 0x290
    chainsaw::CharacterAreaSetting* _StartRoleMoveToArea; // 0x298
    bool _StartDownedForGimmick; // 0x2a0
    bool _ForbidFindForGimmick; // 0x2a1
    bool _NoDeadReactionForGimmick; // 0x2a2
    char pad_2a3[0x5];
    System::Guid _OneShotCameraWaitngFlag; // 0x2a8
    char pad_2c8[0x8];
    via::Quaternion _RoleActionTargetRotation; // 0x2d0
    char pad_2f0[0x4];
    bool _ForceReady; // 0x2f4
    bool _ForceReadied; // 0x2f5
    char pad_2f6[0xe];
}; // Size: 0x304
#pragma pack(pop)
