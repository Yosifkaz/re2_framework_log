#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::EnemyDeadEraseDriver;
class chainsaw::Ch1d3z0BodyCostumeDriver;
class chainsaw::Accessor_Ch1d3z0MFsmUserVariables;
class chainsaw::BlowMotionController;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    chainsaw::Accessor_Ch1d3z0MFsmUserVariables* _MFsmVariablesHub_k__BackingField; // 0x330
    chainsaw::Ch1d3z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x338
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x340
    chainsaw::EnemyDeadEraseDriver* _DeadEraseDriver_k__BackingField; // 0x348
    chainsaw::BlowMotionController* _BlowMotionController_k__BackingField; // 0x350
    int32_t _CamouflageID_k__BackingField; // 0x358
    char pad_35c[0x4];
    chainsaw::DampingRangeFloat* _WatchAngle_k__BackingField; // 0x360
    float _CamouflageRate_k__BackingField; // 0x368
    float _MotionSpeedRate_k__BackingField; // 0x36c
    bool _HasFoundGround_k__BackingField; // 0x370
    bool _IsCheckingGround_k__BackingField; // 0x371
    char pad_372[0xe];
    via::vec3 _GroundCheckPosition_k__BackingField; // 0x380
}; // Size: 0x39c
#pragma pack(pop)
