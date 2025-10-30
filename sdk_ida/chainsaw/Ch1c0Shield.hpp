#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::motion::Motion;
class via::physics::Colliders;
class System::Collections::Generic::List_1_chainsaw::Ch1c0Shield::SphereShapeSetting_;
class chainsaw::HitController;
class chainsaw::Ch1c0BodyUpdaterCommon;
class via::render::Mesh;
class chainsaw::MotionEventMediator;
class via::effect::script::ObjectEffectManager;
class chainsaw::SoundContainerApp;
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0Shield : public chainsaw::AppBehaviorBase {
public:
    class SphereShapeSetting : public chainsaw::AppObjectBase {
    public:
        via::vec3 _PosAOffset_k__BackingField; // 0x10
        char pad_2c[0x10];
    }; // Size: 0x3c

    class SphereShapeSetting__ {
    }; // Size: 0x0

    via::physics::Colliders* _Colliders; // 0x50
    System::Collections::Generic::List_1_chainsaw::Ch1c0Shield::SphereShapeSetting_* _PressSphereCollidersSettingList; // 0x58
    chainsaw::HitController* _OwnerHitController; // 0x60
    chainsaw::MotionEventMediator* _OwnerMotionEventMediator; // 0x68
    via::motion::Motion* _OwnerMotion; // 0x70
    char pad_78[0x8];
    via::mat4 _OwnerHandPosBeforeIK; // 0x80
    via::render::Mesh* _Mesh_k__BackingField; // 0xd0
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0xd8
    chainsaw::SoundContainerApp* _SoundContainer_k__BackingField; // 0xe0
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0xe8
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater_k__BackingField; // 0xf0
    bool _IsBreaked_k__BackingField; // 0xf8
    char pad_f9[0x7];
}; // Size: 0x100
#pragma pack(pop)
