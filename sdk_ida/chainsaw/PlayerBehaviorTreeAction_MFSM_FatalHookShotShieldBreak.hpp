#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
class chainsaw::PlayerBehaviorTreeAction_MFSM_FatalHookShotShieldBreak;
class via::motion::MotionFsm2;
class chainsaw::Ch3a8z0BodyUpdater;
class chainsaw::Ch3a8z0HeadUpdater;
class chainsaw::SequenceTrackUpdater;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_FatalHookShotShieldBreak : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerBehaviorTreeAction_MFSM_FatalHookShotShieldBreak* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 GunOffset; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    via::GameObject* _FatalHookShotTarget; // 0x30
    chainsaw::Ch3a8z0BodyUpdater* __Ch3a8z0BodyUpdater_k__BackingField; // 0x38
    chainsaw::Ch3a8z0HeadUpdater* __Ch3a8z0HeadUpdater_k__BackingField; // 0x40
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x48
    System::Guid _TrackTaskID_k__BackingField; // 0x50
    via::render::Mesh* _GunMesh; // 0x70
    via::render::Mesh* _RopeMesh; // 0x78
    via::motion::MotionFsm2* _RopeMotionFsm; // 0x80
    System::Guid RootApplyEventId; // 0x88
}; // Size: 0xa8
#pragma pack(pop)
