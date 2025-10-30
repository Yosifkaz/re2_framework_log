#pragma once
#include "..\via\Int2.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ShootingGallery2Unit;
class chainsaw::ShootingGallery2TargetBehavior;
class chainsaw::ShootingGallery2AnimationUserdata;
class System::Action_2_chainsaw::ShootingGallery2Animator_chainsaw::ShootingGalleryControllerBase_;
class System::Action_1_chainsaw::ShootingGallery2Animator_;
class chainsaw::ShootingGalleryControllerBase;
class chainsaw::ShootingGallery2ControlUserdata;
class chainsaw::ShootingGallery2Medal;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2Animator : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x50
    float _DeleteTime; // 0x54
    bool _IgnoreWave; // 0x58
    char pad_59[0x7];
    chainsaw::ShootingGallery2TargetBehavior* _TargetBhv; // 0x60
    chainsaw::ShootingGalleryControllerBase* _Ctrl; // 0x68
    chainsaw::ShootingGallery2ControlUserdata* _UserdataCtrl; // 0x70
    chainsaw::ShootingGallery2AnimationUserdata* _Anim; // 0x78
    chainsaw::ShootingGallery2Unit* _Unit; // 0x80
    via::Int2 _CurGrid; // 0x88
    int32_t _MoveIndex; // 0xa0
    float _CntIdle; // 0xa4
    System::Action_2_chainsaw::ShootingGallery2Animator_chainsaw::ShootingGalleryControllerBase_* _OnBroken; // 0xa8
    chainsaw::ShootingGallery2Medal* _Medal; // 0xb0
    bool _IsMoveOld; // 0xb8
    char pad_b9[0x3];
    int32_t _Routine; // 0xbc
    int32_t _Rno0_k__BackingField; // 0xc0
    float _RnoTimer_k__BackingField; // 0xc4
    bool _NeedDown_k__BackingField; // 0xc8
    bool _HitHead_k__BackingField; // 0xc9
    bool _HitWeapon_k__BackingField; // 0xca
    bool _IsBrokenByDynamite_k__BackingField; // 0xcb
    bool _IsBroken_k__BackingField; // 0xcc
    bool _IsDisplay_k__BackingField; // 0xcd
    bool _IsMove_k__BackingField; // 0xce
    char pad_cf[0x1];
    via::GameObject* _Shell_k__BackingField; // 0xd0
    System::Action_1_chainsaw::ShootingGallery2Animator_* OnBroken; // 0xd8
    System::Action_1_chainsaw::ShootingGallery2Animator_* OnFallenDown; // 0xe0
    System::Action_1_chainsaw::ShootingGallery2Animator_* OnDisplay; // 0xe8
    System::Action_1_chainsaw::ShootingGallery2Animator_* OnStandUp; // 0xf0
    System::Action_1_chainsaw::ShootingGallery2Animator_* OnStandDown; // 0xf8
    System::Action_1_chainsaw::ShootingGallery2Animator_* OnMoveUp; // 0x100
    System::Action_1_chainsaw::ShootingGallery2Animator_* OnStop; // 0x108
    via::vec3 _DispPos_k__BackingField; // 0x110
    char pad_12c[0x4];
}; // Size: 0x130
#pragma pack(pop)
