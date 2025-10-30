#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::ShellGeneratorBase;
class via::Joint;
class via::GameObject;
class via::motion::MotionJackFsm2;
class chainsaw::IShellGeneratorOwner;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_GenerateShell : public chainsaw::CharacterBehaviorTreeActionBase {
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
    via::vec3 _MasterPosition_k__BackingField; // 0x60
    char pad_7c[0x4];
    int32_t _Timing; // 0x80
    int32_t _OwnerType; // 0x84
    int32_t _FollowTarget; // 0x88
    float _RandomDegree; // 0x8c
    chainsaw::IShellGeneratorOwner* _OwnerInterface; // 0x90
    chainsaw::ShellGeneratorBase* _ShellGenerator; // 0x98
    via::vec3 _BasePosition; // 0xa0
    char pad_bc[0x14];
}; // Size: 0xd0
#pragma pack(pop)
