#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Ch1f8z0ChildBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ShellGeneratorBase;
class via::GameObject;
class via::Joint;
class chainsaw::IShellGeneratorOwner;
class chainsaw::SequenceTrackUpdater;
class chainsaw::Ch1f8z0HeadUpdaterBase;
class chainsaw::Ch1f8z0BodyUpdaterBase;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_GenerateShell : public chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_Base {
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

    chainsaw::Ch1f8z0HeadUpdaterBase* ParentHeadUpdater; // 0x28
    chainsaw::Ch1f8z0BodyUpdaterBase* ParentBodyUpdater; // 0x30
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x38
    chainsaw::SequenceTrackUpdater* _TrackUpdator_k__BackingField; // 0x40
    System::Guid _TrackGuid_k__BackingField; // 0x48
    char pad_68[0x8];
    via::vec3 _MasterPosition_k__BackingField; // 0x70
    char pad_8c[0x4];
    int32_t _Timing; // 0x90
    int32_t _OwnerType; // 0x94
    int32_t _FollowTarget; // 0x98
    float _RandomDegree; // 0x9c
    chainsaw::IShellGeneratorOwner* _OwnerInterface; // 0xa0
    chainsaw::ShellGeneratorBase* _ShellGenerator; // 0xa8
    via::vec3 _BasePosition; // 0xb0
    char pad_cc[0x14];
}; // Size: 0xe0
#pragma pack(pop)
