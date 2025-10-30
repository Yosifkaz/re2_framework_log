#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch1f6z0HeadUpdater;
class via::physics::FilterInfo;
class chainsaw::character::ch1f6z0::ArmCostumeUnit;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::character::ch1f6z0::ArmParam;
class chainsaw::Ch1f6z0ArmParamUserData;
class via::motion::MotionFsm2;
class chainsaw::AsyncCastRay;
class chainsaw::Accessor_Ch1f6z0ArmMFsmUserVariables;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0ArmUpdater : public chainsaw::AppBehaviorBase {
public:
    via::physics::FilterInfo* _FilterInfo_k__BackingField; // 0x50
    via::physics::CollisionFilterResourceHolder* _CollisionFilter; // 0x58
    int32_t _Index_k__BackingField; // 0x60
    char pad_64[0x4];
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x68
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x70
    chainsaw::character::ch1f6z0::ArmCostumeUnit* _CostumeUnit_k__BackingField; // 0x78
    chainsaw::character::ch1f6z0::ArmParam* _Parameter_k__BackingField; // 0x80
    chainsaw::Ch1f6z0ArmParamUserData* _ArmParamUserData; // 0x88
    via::motion::MotionFsm2* _MotionFsm_k__BackingField; // 0x90
    int32_t _CurrentState_k__BackingField; // 0x98
    char pad_9c[0x4];
    via::vec3 _ConnectPosition_k__BackingField; // 0xa0
    char pad_bc[0x4];
    via::vec3 _StickPosition_k__BackingField; // 0xc0
    char pad_dc[0x4];
    via::vec3 _StickNormalVec_k__BackingField; // 0xe0
    char pad_fc[0x4];
    bool _HasRequest_Deactivate_k__BackingField; // 0x100
    bool _IsHitObstacle_k__BackingField; // 0x101
    bool _HasRequest_Activate_k__BackingField; // 0x102
    bool _TimerEnable_k__BackingField; // 0x103
    char pad_104[0xc];
}; // Size: 0x110
#pragma pack(pop)
