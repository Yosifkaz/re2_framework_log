#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint__;
class chainsaw::BoatRope;
class chainsaw::AnimationController;
class via::render::Mesh;
class via::GameObject;
class via::effect::script::ObjectEffectManager;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmHookShotRope : public chainsaw::AppBehaviorBase {
public:
    class RopeInfo : public via::clr::ManagedObject {
    public:
        bool _Enable; // 0x10
        char pad_11[0xf];
        via::vec3 _StartPos; // 0x20
        char pad_3c[0x4];
        via::vec3 _Gravity; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class RopeState__ {
    }; // Size: 0x0

    class RopeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmHookShotRope::RopeInfo* _RopeInfo; // 0x50
    via::Joint__* _Joints; // 0x58
    chainsaw::BoatRope* _Rope; // 0x60
    bool _RopeReset; // 0x68
    char pad_69[0x7];
    via::vec3 _PointTop; // 0x70
    char pad_8c[0x4];
    via::render::Mesh* _Mesh; // 0x90
    via::GameObject* _GunObject; // 0x98
    via::vec3 _PlayerRopePos; // 0xa0
    char pad_bc[0x4];
    via::vec3 _HookedBoltPosition; // 0xc0
    char pad_dc[0x4];
    int32_t _State; // 0xe0
    bool _Hooked; // 0xe4
    bool _FatalHooked; // 0xe5
    bool _HitCheckEnable; // 0xe6
    char pad_e7[0x1];
    float _HitCheckDelayTimer; // 0xe8
    char pad_ec[0x4];
    via::effect::script::ObjectEffectManager* _ObjectEffectManager; // 0xf0
    chainsaw::SoundContainerApp* _SoundContainer; // 0xf8
    chainsaw::AnimationController* _AnimationController; // 0x100
    char pad_108[0x8];
}; // Size: 0x110
#pragma pack(pop)
