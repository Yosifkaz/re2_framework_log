#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::MotionController;
class via::effect::script::CreatedEffectContainer;
class via::render::Mesh;
class via::motion::Motion;
class via::effect::script::ObjectEffectManager;
class chainsaw::HitController;
class chainsaw::Ch1d1z1Context;
#pragma pack(push, 1)
class chainsaw::Wp5300Updater : public chainsaw::AppBehaviorBase {
public:
    class ChainMaterialInfo : public via::clr::ManagedObject {
    public:
        via::render::Mesh* _Mesh; // 0x10
        uint32_t _MatIdx; // 0x18
        uint32_t _VarIdx; // 0x1c
        bool _Valid; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class ChainMaterialInfo__ {
    }; // Size: 0x0

    chainsaw::Wp5300Updater::ChainMaterialInfo__* _ChainMaterialList_k__BackingField; // 0x50
    bool _IsThrottleOn_k__BackingField; // 0x58
    System::Nullable_1_System::Boolean_ _RequestThrottleOn_k__BackingField; // 0x59
    char pad_6b[0x5];
    via::effect::script::CreatedEffectContainer* _ParrySparkEffect_k__BackingField; // 0x70
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x78
    chainsaw::HitController* _HitController_k__BackingField; // 0x80
    chainsaw::Ch1d1z1Context* _Context_k__BackingField; // 0x88
    via::motion::Motion* _Motion; // 0x90
    chainsaw::MotionController* _MotionController; // 0x98
    bool _RequestSetColliderMovePressToEm_k__BackingField; // 0xa0
    char pad_a1[0x7];
}; // Size: 0xa8
#pragma pack(pop)
