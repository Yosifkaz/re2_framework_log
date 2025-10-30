#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::TramUnitUserData;
class app::tram::TramCore;
class chainsaw::CharacterCpuLODControlDriver;
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::TramUnit : public chainsaw::AppObjectBase {
public:
    bool _UsePoseMatching; // 0x10
    char pad_11[0x7];
    app::tram::TramCore* _TramCore; // 0x18
    chainsaw::TramUnitUserData* _UserData; // 0x20
    bool IsSetupFailed; // 0x28
    char pad_29[0x7];
    chainsaw::CharacterCpuLODControlDriver* _LODDriver_k__BackingField; // 0x30
    chainsaw::EnemyBaseContext* _EnemyContext; // 0x38
}; // Size: 0x40
#pragma pack(pop)
