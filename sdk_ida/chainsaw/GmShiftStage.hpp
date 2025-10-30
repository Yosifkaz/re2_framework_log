#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\via\Range.hpp"
#include "..\via\mat4.hpp"
#include "..\via\Quaternion.hpp"
class chainsaw::AIMapEffectorApplier;
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::BoxShape;
class chainsaw::GmOptionSleep;
class chainsaw::MotionJackSupplier;
class chainsaw::GimmickSubCollectChInSensor;
class via::dynamics::RigidBodyMeshSet;
class chainsaw::ClapperboardSettings;
class via::Joint;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmShiftStage : public chainsaw::GmBase {
public:
    bool _HasSafetyArea; // 0x80
    char pad_81[0x7];
    chainsaw::BoxShape* _EmSafetyArea; // 0x88
    via::vec3 _NpcSafetyPos; // 0x90
    char pad_ac[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    via::dynamics::RigidBodyMeshSet* _RMesh; // 0xc0
    chainsaw::GimmickSubCollectChInSensor* _CollectCh; // 0xc8
    chainsaw::GmOptionSleep* _Sleep; // 0xd0
    chainsaw::CheckFlagSettings::Param* _CkRemoveCh; // 0xd8
    chainsaw::AIMapEffectorApplier* _EffectorApplier; // 0xe0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xe8
    via::Range _EmSafetyAreaXRange; // 0xf0
    char pad_108[0x38];
    int32_t _BeforeEffsNum; // 0x140
    int32_t _AfterEffsNum; // 0x144
    int32_t _StageID; // 0x148
    char pad_14c[0x4];
    via::Joint* _MoveBaseJoint; // 0x150
    via::GameObject* _FloorObj; // 0x158
    via::physics::Colliders* _ItemBoxCols; // 0x160
    chainsaw::ContextID* _User; // 0x168
    via::Quaternion _Rotation; // 0x170
}; // Size: 0x190
#pragma pack(pop)
