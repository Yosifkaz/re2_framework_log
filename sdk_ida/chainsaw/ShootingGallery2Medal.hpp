#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::ShootingGallery2Animator;
class System::Action_1_chainsaw::ShootingGallery2Medal_;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2Medal : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _DeleteTime; // 0x50
    char pad_54[0xc];
    via::vec3 _HitVec; // 0x60
    char pad_7c[0x4];
    float _Gravity; // 0x80
    int32_t _Routine; // 0x84
    int32_t _Rno0_k__BackingField; // 0x88
    float _RnoTimer_k__BackingField; // 0x8c
    bool _NeedDisplay_k__BackingField; // 0x90
    bool _NeedStock_k__BackingField; // 0x91
    bool _IsBroken_k__BackingField; // 0x92
    bool _IsDisplay_k__BackingField; // 0x93
    char pad_94[0xc];
    via::vec3 _DispPos_k__BackingField; // 0xa0
    char pad_bc[0x4];
    via::vec3 _Speed; // 0xc0
    char pad_dc[0x4];
    chainsaw::ShootingGallery2Animator* _Anim; // 0xe0
    System::Action_1_chainsaw::ShootingGallery2Medal_* OnBroken; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
