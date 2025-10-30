#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\GmAnimal.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::GmChicken::MotionState_System::UInt32_;
class chainsaw::SequenceTrackUpdater;
class via::physics::CharacterController;
class chainsaw::AlertUtil;
class chainsaw::ValueTrigger_1_System::Boolean_;
class via::physics::RequestSetCollider;
class via::effect::script::ObjectEffectManager;
class chainsaw::Timer;
class chainsaw::GmOptionDropItem;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmChicken : public chainsaw::GmAnimal {
public:
    class MotionState__ {
    }; // Size: 0x0

    class MotionStateEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RoutineType__ {
    }; // Size: 0x0

    class MotionID__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MotionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MotionID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x118
    int32_t _Rno0_k__BackingField; // 0x11c
    float _Cnt_k__BackingField; // 0x120
    float _CntTurn_k__BackingField; // 0x124
    bool _UseJump_k__BackingField; // 0x128
    char pad_129[0x7];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x130
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x138
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x140
    uint32_t _AttackCollisionID_k__BackingField; // 0x148
    char pad_14c[0x4];
    System::Guid _DropItemTaskGuid_k__BackingField; // 0x150
    float _TurnSpeed; // 0x170
    char pad_174[0x4];
    chainsaw::AlertUtil* _AlertUtil; // 0x178
    float _AlertSoundValue; // 0x180
    float _AlertPlayerHitValue; // 0x184
    char pad_188[0x8];
    via::vec3 _EggOffset; // 0x190
    float _LaysEggDelayTime; // 0x1ac
    uint32_t _LaysEggCountMax; // 0x1b0
    float _LaysEggRate; // 0x1b4
    float _JumpRate; // 0x1b8
    float _JumpIntervalTime; // 0x1bc
    via::Range _CheckDeg; // 0x1c0
    char pad_1d8[0x8];
    float _NextSec; // 0x1e0
    char pad_1e4[0x4];
    chainsaw::Timer* _LaysEggTimer; // 0x1e8
    chainsaw::Timer* _JumpTimer; // 0x1f0
    chainsaw::Timer* _LaysEggIntervalTimer; // 0x1f8
    chainsaw::Timer* _DieTimer; // 0x200
    System::Collections::Generic::Dictionary_2_chainsaw::GmChicken::MotionState_System::UInt32_* _MotionStateHashDic; // 0x208
    chainsaw::GmOptionDropItem* _OptItem; // 0x210
    chainsaw::GmOptionSleep* _OptSleep; // 0x218
    int32_t _ItemID; // 0x220
    int32_t _Turn180; // 0x224
    char pad_228[0x8];
}; // Size: 0x230
#pragma pack(pop)
