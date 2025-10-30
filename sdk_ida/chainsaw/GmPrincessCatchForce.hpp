#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmPrincessCatchForce;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class via::physics::Collider;
#pragma pack(push, 1)
class chainsaw::GmPrincessCatchForce : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPrincessCatchForce* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    via::vec3 _PlOffsetPos; // 0x90
    char pad_ac[0x4];
    via::vec3 _NpcOffsetPos; // 0xb0
    char pad_cc[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xd0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xd8
    via::physics::Collider* _ColWall; // 0xe0
    int32_t _Done; // 0xe8
    int32_t _Ready; // 0xec
    float _HitSensor; // 0xf0
    bool _CkLand; // 0xf4
    char pad_f5[0x3];
    via::GameObject* _ObjPl; // 0xf8
    via::GameObject* _ObjNpc; // 0x100
    int32_t _Rno0; // 0x108
    int32_t _Rno1_k__BackingField; // 0x10c
}; // Size: 0x110
#pragma pack(pop)
