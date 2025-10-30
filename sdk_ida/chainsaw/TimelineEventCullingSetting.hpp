#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Int32__;
class chainsaw::CullingTargetBase__;
class chainsaw::StageID__;
class via::GameObjectRef__;
#pragma pack(push, 1)
class chainsaw::TimelineEventCullingSetting : public chainsaw::AppUserdataBase {
public:
    class CullingParamArray : public chainsaw::AppObjectBase {
    public:
        System::Int32__* Array; // 0x10
        int32_t ArraySpeed; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CullingParamArray__ {
    }; // Size: 0x0

    chainsaw::CullingTargetBase__* _Targets; // 0x20
    int32_t _CutCount; // 0x28
    char pad_2c[0x4];
    chainsaw::StageID__* _StageIDs; // 0x30
    chainsaw::StageID__* _HideStageIDs; // 0x38
    chainsaw::TimelineEventCullingSetting::CullingParamArray__* _OnTargets; // 0x40
    chainsaw::TimelineEventCullingSetting::CullingParamArray__* _OffTargets; // 0x48
    chainsaw::TimelineEventCullingSetting::CullingParamArray__* _ImmediateOnTargets; // 0x50
    via::GameObjectRef__* _IgnoreObjects; // 0x58
    int32_t _SomeFrameArraySpeed; // 0x60
    bool _IsForceExecuteRestBeforeImmidiateOn; // 0x64
    char pad_65[0x3];
}; // Size: 0x68
#pragma pack(pop)
