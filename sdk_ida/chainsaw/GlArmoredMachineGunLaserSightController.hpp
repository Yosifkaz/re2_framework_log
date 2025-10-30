#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Color.hpp"
#include ".\GlBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmArmoredMachineGun;
class via::render::Mesh;
class via::effect::script::CreatedEffectContainer;
class System::String;
class via::GameObject;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GlArmoredMachineGunLaserSightController : public chainsaw::GlBase {
public:
    class MaterialController : public chainsaw::AppObjectBase {
    public:
        via::render::Mesh* _Mesh; // 0x10
        uint32_t _MaterialIndex; // 0x18
        uint32_t _VariableIndex; // 0x1c
    }; // Size: 0x20

    class ColorOption : public via::clr::ManagedObject {
    public:
        via::Color _Red; // 0x10
        char pad_24[0xc];
    }; // Size: 0x30

    class LaserColorType__ {
    }; // Size: 0x0

    class LaserColorType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObjectRef _LineObjectRef; // 0x50
    chainsaw::GlArmoredMachineGunLaserSightController::MaterialController* _LineMeshAimRateController; // 0x80
    chainsaw::GlArmoredMachineGunLaserSightController::MaterialController* _LineMeshColorController; // 0x88
    via::GameObjectRef _LightObjectRef; // 0x90
    System::String* _ParentJointName; // 0xc0
    via::Joint* _ParentJoint; // 0xc8
    chainsaw::GlArmoredMachineGunLaserSightController::ColorOption* _LaserColor; // 0xd0
    chainsaw::GlArmoredMachineGunLaserSightController::ColorOption* _LaserPointColor; // 0xd8
    float _RaserRate; // 0xe0
    int32_t _CurrentColor; // 0xe4
    via::effect::script::CreatedEffectContainer* _EffContainer; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
