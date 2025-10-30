#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::HitController;
class via::render::Mesh;
class System::String;
class via::physics::Collider__;
class chainsaw::SoundContainerApp;
class via::GameObject;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::GmSmokeBag : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::HitController* _HitCtrl; // 0x88
    via::render::Mesh* _Mesh; // 0x90
    via::physics::Colliders* _Colliders; // 0x98
    via::physics::Collider__* _ColliderAttack; // 0xa0
    via::physics::Collider__* _ColliderEffect; // 0xa8
    chainsaw::SoundContainerApp* _Sound; // 0xb0
    via::GameObject* _EffectObj; // 0xb8
    via::effect::script::ObjectEffectManager* _Effect; // 0xc0
    via::GameObject* _MainCamera; // 0xc8
    float _SmokeTimer; // 0xd0
    float _SmokeTime; // 0xd4
    float _SmokeHalfRange; // 0xd8
    bool IsChangeEffectRot; // 0xdc
    char pad_dd[0x3];
    System::String* _SoundTrigger; // 0xe0
    int32_t _BreakLevel; // 0xe8
    uint32_t SND_DF_SE; // 0xec
    via::GameObject* _SmokeObject; // 0xf0
    via::GameObject* _FireObject; // 0xf8
    bool _Smoking; // 0x100
    char pad_101[0x7];
}; // Size: 0x108
#pragma pack(pop)
