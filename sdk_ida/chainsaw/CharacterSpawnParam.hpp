#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class share::MutexObject;
class chainsaw::ContextID;
class chainsaw::CharacterAreaSetting;
class chainsaw::CharacterRelocationPointSetting;
class chainsaw::CharacterTargetPointSetting;
class System::Collections::Generic::List_1_chainsaw::CharacterTargetPointSetting_;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnParam : public chainsaw::AppBehaviorBase {
public:
    class SpawnStatusFlag__ {
    }; // Size: 0x0

    class SelectionTiming__ {
    }; // Size: 0x0

    class SelectionTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpawnStatusFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _StageID; // 0x50
    bool _IsInactiveStage_k__BackingField; // 0x54
    char pad_55[0x3];
    int32_t _StatusFlag_k__BackingField; // 0x58
    float _SpawmRadius; // 0x5c
    float _SpawnControllerHitPointRate_k__BackingField; // 0x60
    float _SpawnControllerWinceResistRate_k__BackingField; // 0x64
    float _SpawnControllerStoppingResistRate_k__BackingField; // 0x68
    char pad_6c[0x4];
    System::Guid _DamageNotifyFlag; // 0x70
    chainsaw::CharacterAreaSetting* _TerritoryAreaSetting; // 0x90
    bool _OtherSettings; // 0x98
    char pad_99[0x3];
    int32_t _RouteSelentionTiming; // 0x9c
    chainsaw::CharacterTargetPointSetting* _TargetPointSetting; // 0xa0
    System::Collections::Generic::List_1_chainsaw::CharacterTargetPointSetting_* _TargetPointSettings; // 0xa8
    chainsaw::CharacterRelocationPointSetting* _RelocatePointSetting; // 0xb0
    bool _Awaked_k__BackingField; // 0xb8
    bool _IsUpdateDisabled_k__BackingField; // 0xb9
    bool _IsInvalidateOnUpdateDisabled_k__BackingField; // 0xba
    char pad_bb[0x5];
    chainsaw::ContextID* _ContextID; // 0xc0
    int32_t _RoleType; // 0xc8
    System::Nullable_1_System::Int32_ _HitPoint; // 0xcc
    int32_t CreateHeadRequestID; // 0xe4
    int32_t CreateBodyRequestID; // 0xe8
    bool RequestedSpawn; // 0xec
    char pad_ed[0x3];
}; // Size: 0xf0
#pragma pack(pop)
