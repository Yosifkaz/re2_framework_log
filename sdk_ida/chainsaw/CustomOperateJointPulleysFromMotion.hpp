#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::motion::Motion;
class chainsaw::GmBase;
class chainsaw::CustomJointPulleys;
#pragma pack(push, 1)
class chainsaw::CustomOperateJointPulleysFromMotion : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    int32_t _StartFrame; // 0x58
    int32_t _EndFrame; // 0x5c
    bool _UseStop; // 0x60
    char pad_61[0x3];
    int32_t _StopStartFrame; // 0x64
    int32_t _StopEndFrame; // 0x68
    char pad_6c[0x4];
    via::motion::Motion* _Mot; // 0x70
    chainsaw::GmBase* _Gm; // 0x78
    chainsaw::CustomJointPulleys* _JPulleys; // 0x80
}; // Size: 0x88
#pragma pack(pop)
