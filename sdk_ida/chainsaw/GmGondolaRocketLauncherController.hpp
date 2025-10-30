#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\GmBase.hpp"
class chainsaw::GmGondolaRocketLauncherControllerUserData;
class chainsaw::GmGondolaEnemyBase;
class via::threading::SimpleReaderWriterLock;
class chainsaw::ContextID;
class via::Joint;
class via::GameObject;
class chainsaw::CharacterContext;
class System::ValueTuple_2__chainsaw::GmGondolaEnemyBase__mscorlib__Version=1::_0::_0::_0__Culture=neutral__Public10900073002775803597;
class System::Collections::Generic::List_1_chainsaw::GmGondolaEnemyBase_;
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncherController : public chainsaw::GmBase {
public:
    class CrossBowAttackerInfo : public via::clr::ManagedObject {
    public:
        float Timer; // 0x10
        char pad_14[0x4];
        chainsaw::GmGondolaEnemyBase* Attacker; // 0x18
    }; // Size: 0x20

    class CrossBowAttackerInfo__ {
    }; // Size: 0x0

    class CrossBowAttackerManager : public via::clr::ManagedObject {
    public:
        chainsaw::GmGondolaRocketLauncherController::CrossBowAttackerInfo__* List; // 0x10
        float Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        int32_t emptyCount; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* GondolaContextID; // 0x80
    char pad_88[0x8];
    via::vec3 _TargetObjectPosition_k__BackingField; // 0x90
    char pad_ac[0x4];
    via::GameObject* _GimmickObject; // 0xb0
    via::GameObject* _GimmickBaseObject; // 0xb8
    via::GameObject* _TargetObject; // 0xc0
    chainsaw::CharacterContext* _TargetContext; // 0xc8
    via::Joint* _TargetJoint; // 0xd0
    via::threading::SimpleReaderWriterLock* _CrossBowAttackerLock; // 0xd8
    via::threading::SimpleReaderWriterLock* _HolderLock; // 0xe0
    System::ValueTuple_2__chainsaw::GmGondolaEnemyBase__mscorlib__Version=1::_0::_0::_0__Culture=neutral__Public10900073002775803597* _Holder; // 0xe8
    System::Collections::Generic::List_1_chainsaw::GmGondolaEnemyBase_* _Enemies; // 0xf0
    via::threading::SimpleReaderWriterLock* _ListLockObject; // 0xf8
    chainsaw::GmGondolaRocketLauncherController::CrossBowAttackerManager* _CrossBowAttacker; // 0x100
    float _ChangeHolderTimer; // 0x108
    float _FireIntervalTimer; // 0x10c
    float _CrossBowFireIntervalTimer; // 0x110
    char pad_114[0xc];
    via::vec3 _CurrentTargetPosition; // 0x120
    char pad_13c[0x4];
    via::vec3 _TargetSpeed; // 0x140
    char pad_15c[0x10];
}; // Size: 0x16c
#pragma pack(pop)
