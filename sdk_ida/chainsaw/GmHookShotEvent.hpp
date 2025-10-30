#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\Point.hpp"
#include "..\via\Size.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::GmHookShotRope;
class chainsaw::CharacterDynamicMotionBankAttacher;
class System::Collections::Generic::List_1_chainsaw::GmHookShotEvent::JackTarget_;
class via::motion::MotionFsm2;
class System::String;
class via::render::Mesh;
class chainsaw::ContextID;
class chainsaw::GmHookShotEvent;
class chainsaw::PlayerBaseContext;
class chainsaw::GmOptionHookShot;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmHookShotEvent : public chainsaw::GmOMUnitBase {
public:
    class JackTarget : public via::clr::ManagedObject {
    public:
        via::GameObjectRef Object; // 0x10
        bool ChangeRotation; // 0x40
        char pad_41[0xf];
        via::vec3 Rotation; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class JackTarget__ {
    }; // Size: 0x0

    class __c__DisplayClass100_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHookShotEvent* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        chainsaw::PlayerBaseContext* player; // 0x28
        bool beforeNoDeath; // 0x30
    }; // Size: 0x31

    class __c__DisplayClass100_1 {
    public:
        char pad_0[0x10];
        chainsaw::GmHookShotEvent::JackTarget* jackTarget; // 0x10
        via::GameObject* obj; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass106_0 {
    public:
        char pad_0[0x10];
        via::GameObject* gunObject; // 0x10
        char pad_18[0x8];
        via::vec3 GunOffset; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class EnableType__ {
    }; // Size: 0x0

    class EnableType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _InteractCamAngle; // 0x90
    via::Range _InteractRange; // 0x94
    char pad_ac[0x4];
    System::Collections::Generic::List_1_chainsaw::GmHookShotEvent::JackTarget_* _JackTargetList; // 0xb0
    int32_t _HandLightForceSwitch; // 0xb8
    char pad_bc[0x4];
    chainsaw::GmOptionHookShot* _Option; // 0xc0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xd0
    chainsaw::ContextID* _User; // 0xd8
    via::vec3 _ForTargetPosition; // 0xe0
    char pad_fc[0x4];
    float _InteractRangeR; // 0x100
    float _TargetDistanceXZ; // 0x104
    bool _IsTerrainHit; // 0x108
    char pad_109[0x3];
    float _StayTimer; // 0x10c
    float _StayTimerNotice; // 0x110
    char pad_114[0x4];
    via::render::Mesh* _RopeMesh; // 0x118
    via::motion::MotionFsm2* _RopeMotionFsm; // 0x120
    chainsaw::GmHookShotRope* _RopeGimmick; // 0x128
    via::render::Mesh* _GunMesh; // 0x130
    float _HookShotMoveDistance; // 0x138
    float EllipseHight; // 0x13c
    float EllipseWidth; // 0x140
    float WideRangeRateH; // 0x144
    float WideRangeRateW; // 0x148
    via::Point CenterPoint; // 0x14c
    via::Range InCameraRangeY; // 0x164
}; // Size: 0x17c
#pragma pack(pop)
