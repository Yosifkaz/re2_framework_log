#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::posteffect::RaytraceController_;
class via::GameObject;
class share::PrefabController;
class System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::SkinningRaytraceOptimizer_;
class System::Collections::Generic::List_1_chainsaw::SkinningRaytraceOptimizer_;
#pragma pack(push, 1)
class chainsaw::RaytraceManager : public AppSingletonBase {
public:
    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        via::GameObject* retGameObject; // 0x10
    }; // Size: 0x18

    bool _EnableRayTrace_k__BackingField; // 0x10
    char pad_11[0x7];
    System::Collections::Generic::List_1_chainsaw::posteffect::RaytraceController_* _ActiveRayTraceControllerList; // 0x18
    bool _IsRayTracePossible; // 0x20
    char pad_21[0x7];
    System::Collections::Concurrent::ConcurrentQueue_1_chainsaw::SkinningRaytraceOptimizer_* _ActiveSkinningOptimizer; // 0x28
    System::Collections::Generic::List_1_chainsaw::SkinningRaytraceOptimizer_* _SkinningRaytraceSetupList; // 0x30
    share::PrefabController* _StageControlPrefab; // 0x38
}; // Size: 0x40
#pragma pack(pop)
