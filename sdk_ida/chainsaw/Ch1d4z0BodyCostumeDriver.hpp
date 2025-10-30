#pragma once
#include ".\CharacterBodyDriver.hpp"
#include ".\AppObjectBase.hpp"
class via::Joint;
class via::render::RenderTargetOperator;
class via::GameObject;
class via::render::BlendShapeController;
class via::render::Mesh;
class via::physics::RequestSetCollider;
class via::Joint__;
class chainsaw::HitController;
class chainsaw::Ch1d4z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        via::render::Mesh* _Mesh_k__BackingField; // 0x18
        via::render::RenderTargetOperator* _RenderTargetOperator_k__BackingField; // 0x20
        bool _IsReady_k__BackingField; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class BodyUnit : public chainsaw::Ch1d4z0BodyCostumeDriver::Unit {
    public:
        via::render::BlendShapeController* _BlendShapeController_k__BackingField; // 0x30
        bool _FixBlendShapeRate_k__BackingField; // 0x38
        char pad_39[0x7];
    }; // Size: 0x40

    class WeakBaseUnit : public chainsaw::Ch1d4z0BodyCostumeDriver::Unit {
    public:
        via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x30
        chainsaw::HitController* _HitController_k__BackingField; // 0x38
    }; // Size: 0x40

    class WeakUnit : public chainsaw::Ch1d4z0BodyCostumeDriver::WeakBaseUnit {
    public:
        bool _DownedMode_k__BackingField; // 0x40
        bool _ThermalMode_k__BackingField; // 0x41
        char pad_42[0x2];
        uint32_t _CollisionEnableBit_k__BackingField; // 0x44
        via::Joint__* _Joints_k__BackingField; // 0x48
    }; // Size: 0x50

    class CoreUnit : public chainsaw::Ch1d4z0BodyCostumeDriver::WeakBaseUnit {
    public:
        via::Joint* _Joint_k__BackingField; // 0x40
    }; // Size: 0x48

    chainsaw::Ch1d4z0BodyCostumeDriver::BodyUnit* _MainBodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1d4z0BodyCostumeDriver::BodyUnit* _TransformingBodyUnit_k__BackingField; // 0x40
    chainsaw::Ch1d4z0BodyCostumeDriver::BodyUnit* _TransformedBodyUnit_k__BackingField; // 0x48
    chainsaw::Ch1d4z0BodyCostumeDriver::BodyUnit* _BloodVesselsUnit_k__BackingField; // 0x50
    chainsaw::Ch1d4z0BodyCostumeDriver::BodyUnit* _NeedleUnit_k__BackingField; // 0x58
    chainsaw::Ch1d4z0BodyCostumeDriver::WeakUnit* _WeakPointUnit_k__BackingField; // 0x60
    chainsaw::Ch1d4z0BodyCostumeDriver::CoreUnit* _CorePointUnit_k__BackingField; // 0x68
    chainsaw::Ch1d4z0BodyUpdater* _Body_k__BackingField; // 0x70
    bool _LastShadowCastEnabled_k__BackingField; // 0x78
    bool _IsThermal; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)
