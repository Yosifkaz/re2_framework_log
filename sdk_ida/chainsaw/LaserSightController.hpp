#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Color.hpp"
#include ".\AppBehaviorBase.hpp"
class via::effect::script::ObjectEffectManager;
class via::AnimationCurve;
class via::GameObject;
class via::Color__;
class chainsaw::PlayerLaserSightControllerUserData;
class System::String;
class WeaponSettings;
class chainsaw::ILaserSightOwner;
class via::effect::script::CreatedEffectContainer;
class via::render::Mesh;
class via::render::MaterialParam;
class chainsaw::AnimationController;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::LaserSightController : public chainsaw::AppBehaviorBase {
public:
    class CurveVariable : public via::clr::ManagedObject {
    public:
        float _BaseValue; // 0x10
        char pad_14[0x4];
        via::AnimationCurve* Curve; // 0x18
    }; // Size: 0x20

    via::Color__* OptionColor; // 0x50
    via::GameObject* _Line_k__BackingField; // 0x58
    via::GameObject* _Light_k__BackingField; // 0x60
    float HideAngle; // 0x68
    float ShowAngle; // 0x6c
    float HideLength; // 0x70
    float ShowLength; // 0x74
    System::String* SightEmitJointName; // 0x78
    System::Nullable_1_via::vec3_ _SightEmitJointOffset; // 0x80
    char pad_bc[0x4];
    chainsaw::LaserSightController::CurveVariable* VisibleLightAngleRateCurve; // 0xc0
    float LineWidth; // 0xc8
    float LaserLengthRate; // 0xcc
    via::Color ApplyColor; // 0xd0
    char pad_e4[0x4];
    chainsaw::ILaserSightOwner* _Owner_k__BackingField; // 0xe8
    via::effect::script::CreatedEffectContainer* _PointerEffect_k__BackingField; // 0xf0
    via::render::Mesh* _LineMesh_k__BackingField; // 0xf8
    via::render::MaterialParam* _LineColorMaterialParam_k__BackingField; // 0x100
    via::render::MaterialParam* _LineVisibleMaterialParam_k__BackingField; // 0x108
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x110
    chainsaw::AnimationController* _AnimationController_k__BackingField; // 0x118
    via::Joint* SightEmitJoint; // 0x120
    via::render::MaterialParam* _PlayerLineColorMaterialParam_k__BackingField; // 0x128
    via::render::MaterialParam* _PlayerLineAlphaMaterialParam_k__BackingField; // 0x130
    via::render::MaterialParam* _PlayerLineEmissiveMaterialParam_k__BackingField; // 0x138
}; // Size: 0x140
#pragma pack(pop)
