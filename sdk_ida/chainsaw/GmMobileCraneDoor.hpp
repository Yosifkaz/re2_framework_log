#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmMobileCraneDoor::EntryPointSetting_;
class chainsaw::GmMobileCraneDoor;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::CharacterBodyUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
class chainsaw::GmIronBallCrane;
class System::Action_1_share::GameObjectStateSetResult_;
class Handle;
class System::String;
class via::userdata::UserVariablesResourceHolder;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmMobileCraneDoor : public chainsaw::GmOMUnitBase {
public:
    class EntryPointSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmMobileCraneDoor* _Parent_k__BackingField; // 0x10
        char pad_18[0x8];
        via::vec3 _StadbyLocalPosition; // 0x20
        char pad_3c[0xc];
    }; // Size: 0x48

    class EntryPointSetting__ {
    }; // Size: 0x0

    class __c__DisplayClass76_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMobileCraneDoor* __4__this; // 0x10
        via::GameObject* body; // 0x18
        chainsaw::ContextID* user; // 0x20
        chainsaw::CharacterContext* context; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass81_0 {
    public:
        char pad_0[0x10];
        bool set; // 0x10
        char pad_11[0x7];
        chainsaw::GmMobileCraneDoor* __4__this; // 0x18
        chainsaw::CharacterContext* context; // 0x20
        bool noSetGravity; // 0x28
    }; // Size: 0x29

    class __c__DisplayClass83_0 {
    public:
        char pad_0[0x10];
        via::GameObject* bodyObject; // 0x10
        bool set; // 0x18
        char pad_19[0x7];
        chainsaw::GmMobileCraneDoor* __4__this; // 0x20
        System::Action_1_share::GameObjectStateSetResult_* appliedEvent; // 0x28
    }; // Size: 0x30

    bool _ClimbingNow_k__BackingField; // 0x90
    char pad_91[0x7];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::MotionJackSupplier::Handle* _JackHandle; // 0xa0
    chainsaw::CharacterBodyUpdater* _JackBodyUpdater; // 0xa8
    chainsaw::GmIronBallCrane* _IronBallCrane; // 0xb0
    char pad_b8[0x8];
    via::vec3 _DoorBangOffset; // 0xc0
    char pad_dc[0x4];
    System::String* _StickJointName; // 0xe0
    via::userdata::UserVariablesResourceHolder* _JackEnemyVariables; // 0xe8
    System::Collections::Generic::List_1_chainsaw::GmMobileCraneDoor::EntryPointSetting_* _EntryPointSettings; // 0xf0
    float _JackElapsedTime; // 0xf8
    char pad_fc[0x4];
    via::Quaternion _JackStartRotation; // 0x100
    uint32_t _HeadHash; // 0x120
    int32_t _PrevHitPoint; // 0x124
    int32_t _FalloutState; // 0x128
    bool _PrevClimbing; // 0x12c
    char pad_12d[0x3];
    via::motion::Motion* _JackedMotion; // 0x130
    via::motion::Motion* _CraneMotion; // 0x138
    int32_t _JackedMotionExpressionID; // 0x140
    int32_t _CraneMotionExpressionID; // 0x144
    int32_t _AnimationUpdateCount; // 0x148
    bool _MotionMirrorBackup; // 0x14c
    char pad_14d[0x3];
    System::Guid _SeqHandle; // 0x150
}; // Size: 0x170
#pragma pack(pop)
