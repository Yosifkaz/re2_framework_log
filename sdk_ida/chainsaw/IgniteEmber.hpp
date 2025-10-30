#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ShellBase;
class chainsaw::AsyncCastSphere;
class chainsaw::NameHash;
class chainsaw::CastResult;
class via::physics::FilterInfo;
class chainsaw::Equipment;
class System::Collections::Generic::HashSet_1_via::GameObject_;
class System::Action_1_chainsaw::HitController::DamageInfo_;
class chainsaw::NameHash__;
class System::String;
class System::Collections::Generic::List_1_System::UInt32_;
class chainsaw::EmberShellGenerator;
class via::physics::RequestSetCollider;
class chainsaw::HitController;
class chainsaw::Arms;
class chainsaw::EmberGeneratedHolders;
class via::Joint;
class chainsaw::CharacterContext;
class chainsaw::EmberShell;
#pragma pack(push, 1)
class chainsaw::IgniteEmber : public chainsaw::AppBehaviorBase {
public:
    class CollisionChecker : public chainsaw::AppObjectBase {
    public:
        chainsaw::AsyncCastSphere* _Cast_k__BackingField; // 0x10
        chainsaw::CastResult* _CastResult_k__BackingField; // 0x18
        bool _Requested_k__BackingField; // 0x20
        char pad_21[0x3];
        float _Radius_k__BackingField; // 0x24
        via::physics::FilterInfo* _Filter_k__BackingField; // 0x28
        System::Nullable_1_via::vec3_ _PrevPosition_k__BackingField; // 0x30
    }; // Size: 0x6c

    class __c__DisplayClass65_0 {
    public:
        char pad_0[0x10];
        System::Action_1_chainsaw::HitController::DamageInfo_* hitEvent; // 0x10
    }; // Size: 0x18

    chainsaw::NameHash__* IgnoreAttackNames; // 0x50
    chainsaw::NameHash* JointNameHash; // 0x58
    float Radius; // 0x60
    char pad_64[0xc];
    via::vec3 Offset; // 0x70
    char pad_8c[0x4];
    via::vec3 EmberOffset; // 0x90
    char pad_ac[0x4];
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0xb0
    chainsaw::HitController* _HitController_k__BackingField; // 0xb8
    chainsaw::Arms* _OwnerArms_k__BackingField; // 0xc0
    chainsaw::ShellBase* _OwnerShell_k__BackingField; // 0xc8
    bool _IsFinishedEmber_k__BackingField; // 0xd0
    char pad_d1[0x7];
    System::Collections::Generic::HashSet_1_via::GameObject_* _History; // 0xd8
    chainsaw::EmberGeneratedHolders* _GeneratedHolders; // 0xe0
    System::Collections::Generic::List_1_System::UInt32_* _AttackIndices; // 0xe8
    bool Attacking; // 0xf0
    char pad_f1[0x7];
    chainsaw::IgniteEmber::CollisionChecker* _EffectCollisionChecker; // 0xf8
    chainsaw::IgniteEmber::CollisionChecker* _DamageCollisionChecker; // 0x100
    via::Joint* _CollisionJoint; // 0x108
    chainsaw::CharacterContext* _OwnerContext; // 0x110
    chainsaw::Equipment* _OwnerEquipment; // 0x118
    chainsaw::EmberShell* _MyEmberShell; // 0x120
    bool _RequestedMyEmber; // 0x128
    char pad_129[0x3];
    float _EmberLifeTimer; // 0x12c
}; // Size: 0x130
#pragma pack(pop)
