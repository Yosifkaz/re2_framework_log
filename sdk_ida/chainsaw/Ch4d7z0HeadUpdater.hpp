#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemyHeadUpdater.hpp"
class chainsaw::Accessor_Ch4d7z0BtUserVariables;
class System::String;
class chainsaw::EnemyVoiceController;
class chainsaw::Ch4d7z0SpawnParam;
class chainsaw::AsyncCastRay__;
class System::Boolean__;
#pragma pack(push, 1)
class chainsaw::Ch4d7z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    int32_t _ThinkMoveMode_k__BackingField; // 0x420
    int32_t _BattlePhase_k__BackingField; // 0x424
    bool _IsActionDamagePl_k__BackingField; // 0x428
    bool _IsPlayerDamaging_k__BackingField; // 0x429
    bool _IsPlayerJacked_k__BackingField; // 0x42a
    bool _IsAngry_k__BackingField; // 0x42b
    char pad_42c[0x4];
    chainsaw::Ch4d7z0SpawnParam* MySpawnParam; // 0x430
    chainsaw::Accessor_Ch4d7z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x438
    chainsaw::AsyncCastRay__* _Ch4d7z0AsyncCastRays_k__BackingField; // 0x440
    System::Boolean__* _IsAsyncRayHit_k__BackingField; // 0x448
    bool _NotEffectHit_k__BackingField; // 0x450
    bool _RequestNaviReset_k__BackingField; // 0x451
    char pad_452[0x2];
    uint32_t _ForceMoveKeyHash_k__BackingField; // 0x454
    char pad_458[0x8];
    via::vec3 _ForceMoveGotoPos_k__BackingField; // 0x460
    char pad_47c[0x4];
    via::vec3 _RequestForceMoveGotoPos_k__BackingField; // 0x480
    char pad_49c[0xc];
    System::Guid _Conv2nd; // 0x4a8
    System::String* Conv1stKey; // 0x4c8
    System::String* Conv2ndKey; // 0x4d0
    System::String* Conv3rdKey; // 0x4d8
    float VoiceIntervalTimer; // 0x4e0
    bool RequestVoice; // 0x4e4
    char pad_4e5[0x3];
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x4e8
}; // Size: 0x4f0
#pragma pack(pop)
