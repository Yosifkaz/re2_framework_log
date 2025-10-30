#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1c8z0BehaviorTreeActionBase.hpp"
class System::Object;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_ShootCrossBowBolt : public chainsaw::Ch1c8z0BehaviorTreeActionBase {
public:
    float _ShootIntervalTime; // 0x38
    int32_t _ActionEndShootNum; // 0x3c
    float _ShootLimitAngleDeg; // 0x40
    int32_t _ActionEndShellHitCount; // 0x44
    int32_t _ActionEndShellHitCountForRestraintTarget; // 0x48
    int32_t _ActionEndShellHitCountForTerrain; // 0x4c
    float _ShootIntervalTimer_k__BackingField; // 0x50
    float _CurrentShootNum_k__BackingField; // 0x54
    System::Guid _TrackGuid_k__BackingField; // 0x58
    System::Object* ShellHitCountObject; // 0x78
    int32_t _ShellTerrainHitCount_k__BackingField; // 0x80
    char pad_84[0x4];
    System::Object* ShellTerrainHitCountObject; // 0x88
}; // Size: 0x90
#pragma pack(pop)
