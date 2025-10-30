#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\GmAnimal.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Context;
class chainsaw::GmFish;
class via::GameObject;
class chainsaw::GmWave;
class chainsaw::GmWaveDebri;
class chainsaw::AlertUtil;
class System::Collections::Generic::List_1_chainsaw::GmBoat_;
class chainsaw::VirtualDropItemContext;
class via::physics::CharacterController;
class System::Collections::Generic::Dictionary_2_chainsaw::GmFish::MotionState_System::UInt32_;
class chainsaw::GmOptionSleep;
class chainsaw::AsyncCastRay;
class chainsaw::GmOptionHide;
class chainsaw::Item;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::GmFish : public chainsaw::GmAnimal {
public:
    class MotionState__ {
    }; // Size: 0x0

    class MotionStateEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass138_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFish* __4__this; // 0x10
        bool attension; // 0x18
    }; // Size: 0x19

    class __c__DisplayClass143_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFish* __4__this; // 0x10
        chainsaw::Context* cc; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass147_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFish* __4__this; // 0x10
        chainsaw::Context* cc; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass148_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFish* __4__this; // 0x10
        chainsaw::Context* user; // 0x18
        chainsaw::VirtualDropItemContext* item_context; // 0x20
    }; // Size: 0x28

    class RoutineType__ {
    }; // Size: 0x0

    class EffectType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MotionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::physics::CharacterController* _MyCharacterController_k__BackingField; // 0x118
    bool _IsEscape_k__BackingField; // 0x120
    char pad_121[0x3];
    int32_t _Routine; // 0x124
    int32_t _Rno0_k__BackingField; // 0x128
    float _Cnt_k__BackingField; // 0x12c
    int32_t _SelectEffectType_k__BackingField; // 0x130
    float _CharacterControllerLocalOffset_k__BackingField; // 0x134
    int32_t _ItemId; // 0x138
    float _TurnSpeedWalk; // 0x13c
    float _TurnSpeedRun; // 0x140
    char pad_144[0x4];
    via::GameObjectRef _WaterObject; // 0x148
    bool _JumpProhibit; // 0x178
    char pad_179[0x7];
    chainsaw::GmWave* _refGmWave; // 0x180
    chainsaw::GmWaveDebri* _GmWaveDebri; // 0x188
    via::GameObject* _DebriGameObject; // 0x190
    via::GameObject* _EffectGameObject; // 0x198
    System::Collections::Generic::Dictionary_2_chainsaw::GmFish::MotionState_System::UInt32_* _MotionStateHashDic; // 0x1a0
    chainsaw::GmOptionSleep* _OptSleep; // 0x1a8
    chainsaw::GmOptionHide* _OptHide; // 0x1b0
    char pad_1b8[0x8];
    via::vec3 _AlertLastPos; // 0x1c0
    char pad_1dc[0x4];
    via::vec3 _WaterPos; // 0x1e0
    bool _OldHide; // 0x1fc
    char pad_1fd[0x3];
    chainsaw::Item* _Item; // 0x200
    uint32_t _MotionStateHash; // 0x208
    uint32_t _OldMotionStateHash; // 0x20c
    float _OffsetSwitchTimer; // 0x210
    char pad_214[0x4];
    System::Collections::Generic::List_1_chainsaw::GmBoat_* _GmBoatList; // 0x218
    via::effect::script::ObjectEffectManager* _Effect; // 0x220
    char pad_228[0x8];
}; // Size: 0x230
#pragma pack(pop)
