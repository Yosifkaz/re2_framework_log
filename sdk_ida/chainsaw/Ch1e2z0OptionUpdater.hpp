#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::HitController;
class via::motion::Motion;
class chainsaw::Accessor_Ch1e2z0MFsmUserVariables;
class chainsaw::MaterialParamFloatControl;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::Ch1e2z0OptionUpdater : public chainsaw::AppBehaviorBase {
public:
    class MotionState__ {
    }; // Size: 0x0

    class MotionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HitController* _HitController; // 0x50
    chainsaw::MaterialParamFloatControl* _MaterialParamControl_k__BackingField; // 0x58
    bool _IsLargeOption_k__BackingField; // 0x60
    char pad_61[0x7];
    via::motion::Motion* _Motion; // 0x68
    int32_t motionState; // 0x70
    char pad_74[0x4];
    chainsaw::Accessor_Ch1e2z0MFsmUserVariables* _MotionFsmHub; // 0x78
    bool _IsDeadAfter; // 0x80
    bool _UniqueLoopMotion; // 0x81
    char pad_82[0x6];
    chainsaw::DampingParam* _MaterialParamDampingParam; // 0x88
}; // Size: 0x90
#pragma pack(pop)
