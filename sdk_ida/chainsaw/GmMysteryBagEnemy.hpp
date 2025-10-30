#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
class via::userdata::Variable;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::Ch1d4z0BodyUpdater;
class chainsaw::GmMysteryBagEnemy;
class chainsaw::HitControllerConfiguration;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::GmOptionMysteryBagEnemy;
class chainsaw::CharacterContext;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplier;
class via::Joint;
class chainsaw::HitController;
class via::motion::Chain;
class via::render::Mesh;
class via::physics::Colliders;
class chainsaw::MysteryBagGimmickReactionUpdater;
#pragma pack(push, 1)
class chainsaw::GmMysteryBagEnemy : public chainsaw::GmOMUnitBase {
public:
    class Accessor_MysteryBagEnemy_FsmUserVariables : public chainsaw::AppObjectBase {
    public:
        via::userdata::Variable* _IsWrigglePlay; // 0x10
        via::userdata::Variable* _IsBreakPlay; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass90_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        chainsaw::Ch1d4z0BodyUpdater* body_updater; // 0x18
        chainsaw::GmMysteryBagEnemy* __4__this; // 0x20
        chainsaw::ContextID* user; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass90_1 {
    public:
        char pad_0[0x10];
        chainsaw::SequenceTrackUpdater* ch_seq; // 0x10
        System::Guid ch_seq_handle; // 0x18
        chainsaw::GmMysteryBagEnemy::__c__DisplayClass90_0* CS___8__locals1; // 0x38
        char pad_40[0x8];
    }; // Size: 0x48

    class DisplayOrder__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class JackHelperParamIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JackHelperParamIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ModelType; // 0x90
    char pad_94[0x4];
    chainsaw::HitControllerConfiguration* _BrokenHitCtrlConfigure; // 0x98
    System::String* _ReactionJointName; // 0xa0
    via::Range _PlayIntervalRange; // 0xa8
    chainsaw::ContextID* _Character; // 0xc0
    chainsaw::CharacterContext* _CharContext; // 0xc8
    via::GameObject* _BagMeshObj; // 0xd0
    chainsaw::PortrayalSettings* _Portrayal; // 0xd8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xe0
    chainsaw::HitController* _HitController; // 0xe8
    via::motion::Chain* _Chain; // 0xf0
    via::motion::Motion* _Motion; // 0xf8
    via::motion::MotionFsm2* _MotFsm; // 0x100
    chainsaw::SequenceTrackUpdater* _SeqTrackUpdater; // 0x108
    chainsaw::GmMysteryBagEnemy::Accessor_MysteryBagEnemy_FsmUserVariables* _MotFsmVar; // 0x110
    via::Joint* _PressMoveJoint; // 0x118
    via::render::Mesh* _Mesh; // 0x120
    via::physics::Colliders* _Colliders; // 0x128
    chainsaw::MysteryBagGimmickReactionUpdater* _ReactionUpdater; // 0x130
    System::Guid _MotionColliderTrackGuid; // 0x138
}; // Size: 0x158
#pragma pack(pop)
