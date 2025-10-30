#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::motion::Motion;
class via::render::Mesh;
class via::effect::script::CreatedEffectContainer;
class chainsaw::HitController;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0WeaponUpdater : public chainsaw::AppBehaviorBase {
public:
    class AnimationPhase__ {
    }; // Size: 0x0

    class AnimationPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::motion::Motion* _Motion_k__BackingField; // 0x50
    via::render::Mesh* _Mesh_k__BackingField; // 0x58
    chainsaw::HitController* _HitController_k__BackingField; // 0x60
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x68
    via::effect::script::CreatedEffectContainer* _AlwaysWeaponEffectContainer_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)
