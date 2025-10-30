#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\VehicleCrew.hpp"
class via::GameObject;
class chainsaw::DampingRangeFloat;
class chainsaw::RailCarCamera;
class chainsaw::RailCarCrew;
class chainsaw::ContextID;
class chainsaw::GmRailCar;
class chainsaw::PlayerBaseContext;
class System::Action_2_chainsaw::RailCarCrew_chainsaw::HitController::DamageInfo_;
class chainsaw::CharacterContext;
class chainsaw::Equipment;
class chainsaw::AnimationController;
class chainsaw::RailCarParamData;
class via::dynamics::Ragdoll;
class chainsaw::AutoWalkCharacter;
#pragma pack(push, 1)
class chainsaw::RailCarCrew : public chainsaw::VehicleCrew {
public:
    class __c__DisplayClass138_0 {
    public:
        char pad_0[0x10];
        via::GameObject* bodyObject; // 0x10
        bool set; // 0x18
        char pad_19[0x7];
        chainsaw::RailCarCrew* __4__this; // 0x20
        uint32_t parentJointNameHash; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass139_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        chainsaw::RailCarCrew* __4__this; // 0x18
    }; // Size: 0x20

    class SeatID__ {
    }; // Size: 0x0

    class StateType__ {
    }; // Size: 0x0

    class SeatID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x8];
    via::vec3 DefaultOffset; // 0x20
    char pad_3c[0x4];
    chainsaw::RailCarCamera* _Camera_k__BackingField; // 0x40
    bool _IsJacked_k__BackingField; // 0x48
    char pad_49[0x7];
    via::GameObject* _CameraTarget_k__BackingField; // 0x50
    via::GameObject* _RailCarObject_k__BackingField; // 0x58
    chainsaw::GmRailCar* _RailCar_k__BackingField; // 0x60
    int32_t _State_k__BackingField; // 0x68
    char pad_6c[0x4];
    chainsaw::DampingRangeFloat* _Yaw_k__BackingField; // 0x70
    float _TiltTarget_k__BackingField; // 0x78
    char pad_7c[0x4];
    System::Action_2_chainsaw::RailCarCrew_chainsaw::HitController::DamageInfo_* EventOnHitDamage; // 0x80
    chainsaw::CharacterContext* _UserContext_k__BackingField; // 0x88
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x90
    chainsaw::Equipment* _UserEquipment_k__BackingField; // 0x98
    chainsaw::AnimationController* _UserAnimationController_k__BackingField; // 0xa0
    chainsaw::RailCarParamData* _ParamData_k__BackingField; // 0xa8
    bool _RegisteredHitController_k__BackingField; // 0xb0
    bool _EnabledParent_k__BackingField; // 0xb1
    char pad_b2[0x6];
    via::dynamics::Ragdoll* _Ragdoll_k__BackingField; // 0xb8
    bool _RequestSetupRagdoll_k__BackingField; // 0xc0
    char pad_c1[0x7];
    chainsaw::AutoWalkCharacter* UserAutoWalk; // 0xc8
    float _NearmissTimer_k__BackingField; // 0xd0
    char pad_d4[0xc];
}; // Size: 0xe0
#pragma pack(pop)
