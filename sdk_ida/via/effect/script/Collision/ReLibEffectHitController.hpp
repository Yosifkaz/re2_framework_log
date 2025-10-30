#pragma once
#include "..\..\..\vec3.hpp"
#include "..\..\..\Behavior.hpp"
#include ".\HitInfo.hpp"
#include "..\..\..\..\System\Enum.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
#include "..\..\..\..\System\ValueType.hpp"
class via::Joint;
class via::GameObject;
class System::Collections::Generic::List_1_via::effect::script::Collision::HitInfo_;
class System::Collections::Generic::List_1_via::GameObject_;
class _0__;
class via::effect::script::Collision::HitInfo__;
class via::effect::script::Collision::PressInfo__;
class System::Action_1_System::UInt32_;
class System::Collections::Generic::List_1_via::effect::script::Collision::ReLibEffectHitController::StrikeInfo_;
class via::effect::script::Collision::WallInfo;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Action_3_via::effect::script::Collision::ReLibEffectHitController_via::effect::script::Collision::Hit15746214337311299594;
class System::Action;
#pragma pack(push, 1)
class via::effect::script::Collision::ReLibEffectHitController : public via::Behavior {
public:
    class DamageInfo : public via::effect::script::Collision::HitInfo {
    public:
        class Scale__ {
        }; // Size: 0x0

        class Scale : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        float Damage; // 0xf0
        float DamageMax; // 0xf4
        float Stun; // 0xf8
        char pad_fc[0x4];
        System::Collections::Generic::List_1_via::GameObject_* AttackGameObjectList; // 0x100
    }; // Size: 0x108

    class ContactPool_1__Info__application__Version=0 {
    public:
        class _0 {
        public:
            class _015720280098132889380 {
            public:
                _0__* ContactInfos; // 0x0
            }; // Size: 0x8

        }; // Size: 0x0

    }; // Size: 0x0

    class ContactPool_1_via {
    public:
        class effect {
        public:
            class script {
            public:
                class Collision {
                public:
                    class HitIn15902884392227945031 {
                    public:
                        char pad_0[0x10];
                        int32_t _Count; // 0x10
                        char pad_14[0x4];
                        via::effect::script::Collision::HitInfo__* ContactInfos; // 0x18
                    }; // Size: 0x20

                    class Press3560457201679251726 {
                    public:
                        char pad_0[0x10];
                        int32_t _Count; // 0x10
                        char pad_14[0x4];
                        via::effect::script::Collision::PressInfo__* ContactInfos; // 0x18
                    }; // Size: 0x20

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class ContactPool_1__via {
    public:
        class effect {
        public:
            class script {
            public:
                class Collision {
                public:
                    class HitI12907500648114719452 {
                    }; // Size: 0x0

                    class Pres16422264471108012008 {
                    }; // Size: 0x0

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class DamageHistory : public System::ValueType {
    public:
        via::GameObject* AttackGameObject; // 0x10
        float Timer; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class DamageHistory___ {
    }; // Size: 0x0

    class StrikeInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* DamageGameObject; // 0x10
        via::Joint* DamageJoint; // 0x18
        via::vec3 DamageOffset; // 0x20
        char pad_3c[0x4];
        via::Joint* AttackJoint; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class StrikeInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class DamageHistory__ {
    }; // Size: 0x0

    char pad_48[0x8];
    bool _IsRequest_k__BackingField; // 0x50
    char pad_51[0x7];
    via::effect::script::Collision::ReLibEffectHitController::DamageInfo* _Damage; // 0x58
    via::effect::script::Collision::ReLibEffectHitController::ContactPool_1__via::effect::script::Collision::HitI12907500648114719452* DamagePools; // 0x60
    via::effect::script::Collision::ReLibEffectHitController::ContactPool_1__via::effect::script::Collision::Pres16422264471108012008* PressPools; // 0x68
    int32_t DamageListCount; // 0x70
    int32_t AttackListCount; // 0x74
    System::Collections::Generic::List_1_via::effect::script::Collision::HitInfo_* AttackList; // 0x78
    via::effect::script::Collision::ReLibEffectHitController::DamageHistory___* DamageHistories; // 0x80
    System::Collections::Generic::List_1_via::effect::script::Collision::ReLibEffectHitController::StrikeInfo_* StrikeList; // 0x88
    via::effect::script::Collision::WallInfo* Wall; // 0x90
    via::effect::script::Collision::WallInfo* ExtWall; // 0x98
    bool IsCancelSequenceRequest; // 0xa0
    char pad_a1[0x7];
    System::Collections::Generic::List_1_System::UInt32_* ManualRequestList; // 0xa8
    System::Collections::Generic::List_1_System::UInt32_* WithAttackList; // 0xb0
    System::Action_3_via::effect::script::Collision::ReLibEffectHitController_via::effect::script::Collision::Hit15746214337311299594* SumupDamageHandler; // 0xb8
    System::Action_1_System::UInt32_* OnRequestedAttackHandler; // 0xc0
    System::Action* BeforeCheckHitWallHandler; // 0xc8
    int32_t BulletHitNum; // 0xd0
    bool IsDebugHistoryOff; // 0xd4
    char pad_d5[0x3];
}; // Size: 0xd8
#pragma pack(pop)
