#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\AABB.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class Coord;
class chainsaw::CharacterContext;
class System::String;
class chainsaw::GmEventSkipSupporter;
class chainsaw::GmCargoGondola2;
class chainsaw::PortrayalSettings;
class chainsaw::Timer;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::FlagCondition;
class System::Action;
class chainsaw::IkLeg2Unit;
class chainsaw::GlCargoGondolaManager;
class System::Collections::Generic::List_1_chainsaw::GmCargoGondola2::OccupyRequestData_;
class via::GameObject;
class chainsaw::SoundContainerApp;
class via::physics::CharacterController;
class chainsaw::HitController;
class System::Collections::Generic::List_1_chainsaw::GmCargoGondola2::AdoptCharacterData_;
class chainsaw::ClapperboardSettings;
class chainsaw::MotionJackSupplier;
class via::Joint;
class chainsaw::SequenceTrackUpdater;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::GmCargoGondola2 : public chainsaw::GmOMUnitBase {
public:
    class EnemyRideInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _EnemyContextID; // 0x10
        chainsaw::GimmickUtillity::Coord* _EnemySpawnTransform; // 0x18
        chainsaw::FlagCondition* _EnableFlagCondition; // 0x20
        chainsaw::FlagCondition* _DisableFlagCondition; // 0x28
    }; // Size: 0x30

    class EnemyRideInfo__ {
    }; // Size: 0x0

    class VibrateParam : public chainsaw::AppObjectBase {
    public:
        System::String* _VibrateSettingKey; // 0x10
        float _MaxVibrateCoolTime; // 0x18
        float _MinVibrateCoolTime; // 0x1c
        float _Weight; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class VibrateParam__ {
    }; // Size: 0x0

    class AdoptCharacterData : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterContext* _Context; // 0x10
        chainsaw::IkLeg2Unit* _IK; // 0x18
    }; // Size: 0x20

    class AdoptCharacterData__ {
    }; // Size: 0x0

    class OccupyRequestData : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterContext* _Context; // 0x10
        bool _IsRequest; // 0x18
        bool _IsAccept; // 0x19
        char pad_1a[0x2];
        int32_t _SeatIdx; // 0x1c
        int32_t _Affix; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class OccupyRequestData__ {
    }; // Size: 0x0

    class __c__DisplayClass101_0 {
    public:
        char pad_0[0x10];
        uint32_t code; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass107_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterContext* cc; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass111_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCargoGondola2* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass112_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterContext* cc; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass113_0 {
    public:
        char pad_0[0x10];
        int32_t idx; // 0x10
        char pad_14[0x4];
        chainsaw::GmCargoGondola2* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass134_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCargoGondola2* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        via::physics::CharacterController* chCtr; // 0x30
        chainsaw::HitController* hitCtr; // 0x38
        System::Nullable_1_System::UInt32_ eventSkipHash; // 0x40
    }; // Size: 0x58

    class __c__DisplayClass98_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        via::GameObject* parent; // 0x18
        chainsaw::ContextID* gmid; // 0x20
        System::Action* on_applied; // 0x28
    }; // Size: 0x30

    class GondolaAffixInt__ {
    }; // Size: 0x0

    class GondolaAffixInt : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsGoalTarget_k__BackingField; // 0x90
    char pad_91[0x3];
    int32_t _RailIndex_k__BackingField; // 0x94
    int32_t _GondolaIndex_k__BackingField; // 0x98
    float _CurrDistance_k__BackingField; // 0x9c
    bool _IsReady_k__BackingField; // 0xa0
    char pad_a1[0x7];
    chainsaw::GlCargoGondolaManager* _Manager_k__BackingField; // 0xa8
    float _CurrSpeed_k__BackingField; // 0xb0
    char pad_b4[0xc];
    via::AABB _AdoptAABB; // 0xc0
    char pad_fc[0x4];
    via::GameObjectRef _SmoothLightRef; // 0x100
    bool _IsActivate; // 0x130
    char pad_131[0x7];
    System::Collections::Generic::List_1_chainsaw::GmCargoGondola2::AdoptCharacterData_* _AdoptCharacterList; // 0x138
    chainsaw::PortrayalSettings* _Portrayal; // 0x140
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x148
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x150
    chainsaw::GmEventSkipSupporter* _EventSkipSupporter; // 0x158
    chainsaw::SoundContainerApp* _SoundContainer; // 0x160
    bool _IsRidePlayer; // 0x168
    char pad_169[0x3];
    float _MaxVibrateWeight; // 0x16c
    chainsaw::Timer* _VibrateCoolTimer; // 0x170
    chainsaw::CharacterDynamicMotionBankAttacher* _ChDynamicMotAttacher; // 0x178
    via::Joint* _PulleyJoint; // 0x180
    char pad_188[0x8];
    via::Quaternion _PulleyRotation; // 0x190
    chainsaw::SequenceTrackUpdater* _TrackUpdater; // 0x1b0
    System::Guid _TimingTrackHandle; // 0x1b8
}; // Size: 0x1d8
#pragma pack(pop)
