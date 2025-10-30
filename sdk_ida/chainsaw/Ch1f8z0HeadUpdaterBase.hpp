#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0HeadUpdaterBase::ActionInterval::Unit_;
class System::Single__;
class chainsaw::EnemyMoveUpdater;
class chainsaw::EnemyVoiceController;
class chainsaw::EnemyVoiceCtrSupport;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0HeadUpdaterBase : public chainsaw::EnemyHeadUpdater {
public:
    class ActionInterval : public chainsaw::AppObjectBase {
    public:
        class Unit : public via::clr::ManagedObject {
        public:
            uint32_t _ActionHash_k__BackingField; // 0x10
            float _Timer_k__BackingField; // 0x14
        }; // Size: 0x18

        class Unit__ {
        }; // Size: 0x0

        class __c__DisplayClass3_0 {
        public:
            char pad_0[0x10];
            float deltaSeconds; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            uint32_t actionHash; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::Ch1f8z0HeadUpdaterBase::ActionInterval::Unit_* _Units; // 0x10
    }; // Size: 0x18

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x420
    float _CheckTurnTimer; // 0x428
    float _CheckTransSwitchTimer; // 0x42c
    via::vec3 _StartPos; // 0x430
    char pad_44c[0x4];
    via::Quaternion _DestRotation; // 0x450
    chainsaw::Ch1f8z0HeadUpdaterBase::ActionInterval* _ActionInterval; // 0x470
    float _AttackInterbal; // 0x478
    float _AttackHitInterbal; // 0x47c
    System::Single__* __AttackActionTagInterval_k__BackingField; // 0x480
    bool _EnableCheckTurn; // 0x488
    bool _AttackHitFlag; // 0x489
    char pad_48a[0x6];
    chainsaw::PlayerBaseContext* _PlayerBaseContext; // 0x490
    bool _playDangerVoice; // 0x498
    bool _playDieVoice; // 0x499
    bool _enableFaileActionSignVoive; // 0x49a
    bool _VoiceCheckFirstWait; // 0x49b
    char pad_49c[0x4];
    chainsaw::PlayerBaseContext* _DodgeOccupiedContext; // 0x4a0
    char pad_4a8[0x8];
}; // Size: 0x4b0
#pragma pack(pop)
