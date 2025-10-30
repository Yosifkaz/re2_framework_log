#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GimmickActorBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ShellGeneratorBase;
class via::GameObject;
class via::Joint;
class chainsaw::IShellGeneratorOwner;
class chainsaw::SequenceTrackUpdater;
class via::motion::MotionJackFsm2;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_GenerateShell : public chainsaw::GimmickActorBehaviorTreeAction_MFSM_Base {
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

    via::GameObject* _OwnerGameObject_k__BackingField; // 0x28
    chainsaw::SequenceTrackUpdater* _TrackUpdator_k__BackingField; // 0x30
    System::Guid _TrackGuid_k__BackingField; // 0x38
    via::motion::MotionJackFsm2* _MotionJackFsm2_k__BackingField; // 0x58
    int32_t _Timing; // 0x60
    int32_t _OwnerType; // 0x64
    int32_t _FollowTarget; // 0x68
    float _RandomDegree; // 0x6c
    bool _IsSetupAdvance; // 0x70
    char pad_71[0x7];
    chainsaw::IShellGeneratorOwner* _OwnerInterface; // 0x78
    chainsaw::ShellGeneratorBase* _ShellGenerator; // 0x80
    char pad_88[0x8];
    via::vec3 _BasePosition; // 0x90
    char pad_ac[0x14];
}; // Size: 0xc0
#pragma pack(pop)
