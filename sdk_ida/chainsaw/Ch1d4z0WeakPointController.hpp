#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1d4z0WeakPoint;
class via::physics::Collider;
class chainsaw::Ch1d4z0BodyUpdater;
class chainsaw::Ch1d4z0BodyCostumeDriver;
class chainsaw::HitController;
class chainsaw::Ch1d4z0HeadUpdater;
class via::GameObject;
class chainsaw::Ch1d4z0Context;
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint_;
class System::Action_3_chainsaw::Ch1d4z0WeakPoint_chainsaw::HitController::DamageInfo_System::Boolean_;
class chainsaw::Ch1d4z0ParamUserData;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0WeakPointController : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass64_0 {
    public:
        char pad_0[0x10];
        uint32_t attackId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass70_0 {
    public:
        char pad_0[0x10];
        via::physics::Collider* collider; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass72_0 {
    public:
        char pad_0[0x10];
        uint32_t hash; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1d4z0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x10
    chainsaw::HitController* _HitController_k__BackingField; // 0x18
    chainsaw::Ch1d4z0Context* _Context_k__BackingField; // 0x20
    chainsaw::Ch1d4z0BodyUpdater* _Body_k__BackingField; // 0x28
    chainsaw::Ch1d4z0HeadUpdater* _Head_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint_* _WeakPointList; // 0x38
    chainsaw::Ch1d4z0WeakPoint* _CoreWeakPoint; // 0x40
    bool _IsTransformed_k__BackingField; // 0x48
    char pad_49[0x3];
    float _ScrachTimeRate_k__BackingField; // 0x4c
    System::Action_3_chainsaw::Ch1d4z0WeakPoint_chainsaw::HitController::DamageInfo_System::Boolean_* OnBrokenWeakPoint; // 0x50
    via::GameObject* _OwnerGameObject; // 0x58
    chainsaw::Ch1d4z0ParamUserData* _UserData; // 0x60
    bool _ThermalMode; // 0x68
    bool _BagMode; // 0x69
    bool _Downed; // 0x6a
    bool _Setuped; // 0x6b
    char pad_6c[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Boolean_* _WeakHitHistory; // 0x70
    bool _Dead; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
