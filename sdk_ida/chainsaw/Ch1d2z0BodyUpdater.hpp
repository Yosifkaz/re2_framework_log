#pragma once
#include ".\EnemyBodyUpdater.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterLODControlDriver;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch1d2z0BodyCostumeDriver;
class chainsaw::Ch1d2z0TentacleRotateUnit;
class chainsaw::GmWave;
class chainsaw::BlowMotionController;
class chainsaw::EnemyDeadEraseDriver;
class chainsaw::Accessor_Ch1d2z0MFsmUserVariables;
class chainsaw::PitchOnlyGroundIkUnit;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class DropLakeCheckType__ {
    }; // Size: 0x0

    class DropLakeCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Accessor_Ch1d2z0MFsmUserVariables* _MFsmVariablesHub_k__BackingField; // 0x330
    chainsaw::Accessor_Ch1d2z0MFsmUserVariables* _JackMFsmVariablesHub_k__BackingField; // 0x338
    int32_t DropLakeCheck; // 0x340
    char pad_344[0x4];
    chainsaw::GmWave* GmWave; // 0x348
    chainsaw::Ch1d2z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x350
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x358
    chainsaw::EnemyDeadEraseDriver* _DeadEraseDriver_k__BackingField; // 0x360
    chainsaw::BlowMotionController* _BlowMotionController_k__BackingField; // 0x368
    chainsaw::CharacterLODControlDriver* _LODControlDriver_k__BackingField; // 0x370
    chainsaw::Ch1d2z0TentacleRotateUnit* _TentacleRotateUnit_k__BackingField; // 0x378
    chainsaw::PitchOnlyGroundIkUnit* _GroundIkUnit_k__BackingField; // 0x380
}; // Size: 0x388
#pragma pack(pop)
