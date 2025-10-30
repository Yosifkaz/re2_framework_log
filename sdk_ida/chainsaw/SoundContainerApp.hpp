#pragma once
#include "..\System\Enum.hpp"
#include "..\soundlib\SoundContainer.hpp"
class System::Action_1_soundlib::SoundManager::RequestInfo_;
class chainsaw::SoundContainerApp;
class System::Action_2_soundlib::SoundManager::RequestInfo_via::physics::CastRayResult_;
class System::Collections::Generic::List_1_System::ValueTuple_4_System::UInt32_System::UInt32_System::Action_1_so16526019987654194963;
class chainsaw::SoundGunContainer;
class DamageInfo;
class AttackData;
class via::GameObject;
class chainsaw::HitController;
class chainsaw::SoundUpdateTimer;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_;
class System::Action;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::SoundContainerApp : public soundlib::SoundContainer {
public:
    class __c__DisplayClass69_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundContainerApp* __4__this; // 0x10
        uint32_t trgId; // 0x18
        bool hitPlayer; // 0x1c
        bool isCritical; // 0x1d
        char pad_1e[0x2];
        uint32_t damageHitCnt; // 0x20
        char pad_24[0x4];
        chainsaw::SoundGunContainer* gunContainer; // 0x28
        float hitDelayTimeSec; // 0x30
        bool hitByAnimal; // 0x34
        char pad_35[0x3];
        chainsaw::HitController::DamageInfo* damageInfo; // 0x38
        via::GameObject* target; // 0x40
    }; // Size: 0x48

    class __c__DisplayClass70_0 {
    public:
        char pad_0[0x10];
        uint32_t materialId; // 0x10
        char pad_14[0x4];
        System::Action_1_soundlib::SoundManager::RequestInfo_* postReqStart; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        uint32_t materialId; // 0x10
        char pad_14[0x4];
        System::Action_1_soundlib::SoundManager::RequestInfo_* postReqStart; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass73_0 {
    public:
        char pad_0[0x10];
        uint32_t trgId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass77_0 {
    public:
        char pad_0[0x10];
        chainsaw::collision::AttackHitUserData::AttackData* attackData; // 0x10
        uint32_t switchGroupAttack; // 0x18
        uint32_t switchAttack; // 0x1c
    }; // Size: 0x20

    class UpdatePhase__ {
    }; // Size: 0x0

    class UpdatePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _UpdatePhaseType_k__BackingField; // 0xd8
    char pad_dc[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Single_* _RtpcValueDict_k__BackingField; // 0xe0
    float _JackStateValue_k__BackingField; // 0xe8
    int32_t _CalcListenerDistance_k__BackingField; // 0xec
    float _ListenerDistance_k__BackingField; // 0xf0
    char pad_f4[0x4];
    System::Action_2_soundlib::SoundManager::RequestInfo_via::physics::CastRayResult_* OnJointContactTrigger; // 0xf8
    System::Action* OnPreDynamicLoad; // 0x100
    bool _DynamicLoadData; // 0x108
    char pad_109[0x7];
    share::MutexObject* _LockDynamicLoad; // 0x110
    int32_t _DynamicLoadedCnt; // 0x118
    int32_t _ContainerListRegistersCnt; // 0x11c
    bool _RegistersCntChanged; // 0x120
    char pad_121[0x7];
    chainsaw::HitController* _HitController; // 0x128
    System::Collections::Generic::List_1_System::ValueTuple_4_System::UInt32_System::UInt32_System::Action_1_so16526019987654194963* _ReserveTriggerList; // 0x130
    int32_t _ReserveTriggerCnt; // 0x138
    uint32_t _NextExpiredFrame; // 0x13c
    chainsaw::SoundUpdateTimer* _DistanceUpdater; // 0x140
    float _CalcDistanceFreq; // 0x148
    bool _DisableControllerSpeaker; // 0x14c
    char pad_14d[0x3];
}; // Size: 0x150
#pragma pack(pop)
