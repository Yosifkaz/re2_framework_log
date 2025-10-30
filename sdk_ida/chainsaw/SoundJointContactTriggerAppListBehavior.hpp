#pragma once
#include "..\soundlib\SoundJointContactTriggerListBehavior.hpp"
class via::physics::CollisionFilterResourceHolder;
class via::physics::CastRayQuery;
class chainsaw::SoundJointContactTriggerAppListBehavior;
class chainsaw::SoundMotionSequenceApp;
class System::Collections::Generic::List_1_chainsaw::SoundJointContactTriggerAppParam_;
class via::physics::FilterInfo;
class via::physics::CastRayResult;
#pragma pack(push, 1)
class chainsaw::SoundJointContactTriggerAppListBehavior : public soundlib::SoundJointContactTriggerListBehavior {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        uint32_t swGpId; // 0x10
        uint32_t swId; // 0x14
        chainsaw::SoundJointContactTriggerAppListBehavior* __4__this; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::SoundJointContactTriggerAppParam_* _JointContactTriggerAppParamList_k__BackingField; // 0x30
    via::physics::CollisionFilterResourceHolder* _CollisionFilter; // 0x38
    via::physics::CastRayQuery* _RayQuery; // 0x40
    via::physics::CastRayResult* _RayResult; // 0x48
    via::physics::FilterInfo* _FilterInfo; // 0x50
    chainsaw::SoundMotionSequenceApp* _MotSeq; // 0x58
}; // Size: 0x60
#pragma pack(pop)
