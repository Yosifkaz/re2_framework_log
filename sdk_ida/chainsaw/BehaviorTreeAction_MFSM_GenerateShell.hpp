#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class via::Joint;
class via::GameObject;
class chainsaw::PlayerHeadUpdater;
class chainsaw::IShellGeneratorOwner;
class chainsaw::SequenceTrackUpdater;
class chainsaw::EnemyHeadUpdater;
class chainsaw::MainCameraController;
class via::motion::MotionJackFsm2;
class chainsaw::ShellGeneratorBase;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_GenerateShell : public chainsaw::BehaviorTreeActionBase {
public:
    class GenerateOwnerType__ {
    }; // Size: 0x0

    class GenerateFollowTarget__ {
    }; // Size: 0x0

    class GenerateOwnerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GenerateFollowTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater_k__BackingField; // 0x28
    chainsaw::EnemyHeadUpdater* _EnemyHeadUpdaterCustom_k__BackingField; // 0x30
    chainsaw::SequenceTrackUpdater* _TrackUpdator_k__BackingField; // 0x38
    System::Guid _TrackGuid_k__BackingField; // 0x40
    bool _Execute_k__BackingField; // 0x60
    char pad_61[0x7];
    via::motion::MotionJackFsm2* _MotionJackFsm2_k__BackingField; // 0x68
    int32_t _Timing; // 0x70
    int32_t _OwnerType; // 0x74
    int32_t _FollowTarget; // 0x78
    float _RandomDegree; // 0x7c
    bool _IsSetupAdvance; // 0x80
    char pad_81[0x7];
    chainsaw::IShellGeneratorOwner* _OwnerInterface; // 0x88
    chainsaw::ShellGeneratorBase* _ShellGenerator; // 0x90
}; // Size: 0x98
#pragma pack(pop)
