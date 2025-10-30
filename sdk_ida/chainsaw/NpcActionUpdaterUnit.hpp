#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterActionUpdaterUnit.hpp"
class via::Joint;
class chainsaw::NpcLookAtUpdater;
class chainsaw::DampingVec3;
class chainsaw::NpcParameterHolder;
class chainsaw::NpcFollowTarget;
class chainsaw::PlayerSensorUnit;
#pragma pack(push, 1)
class chainsaw::NpcActionUpdaterUnit : public chainsaw::CharacterActionUpdaterUnit {
public:
    chainsaw::NpcParameterHolder* _ParameterHolder_k__BackingField; // 0x18
    System::Guid _RootApplyEventId_k__BackingField; // 0x20
    via::Joint* _OwnerCenterJoint; // 0x40
    via::Joint* _OwnerHeadJoint; // 0x48
    via::Joint* _OwnerNeckJoint; // 0x50
    chainsaw::PlayerSensorUnit* _SensorUnit; // 0x58
    chainsaw::DampingVec3* _MotionDeltaPosition; // 0x60
}; // Size: 0x68
#pragma pack(pop)
