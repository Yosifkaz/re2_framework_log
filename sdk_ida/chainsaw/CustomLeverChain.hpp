#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CustomManualMove;
class chainsaw::PortrayalSettings;
class via::Joint;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::GmBase;
#pragma pack(push, 1)
class chainsaw::CustomLeverChain : public chainsaw::AppBehaviorBase {
public:
    class Chain : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef _Ref; // 0x10
    }; // Size: 0x40

    class Chain__ {
    }; // Size: 0x0

    class Pulley : public chainsaw::AppObjectBase {
    public:
        class Type__ {
        }; // Size: 0x0

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::GameObjectRef _Ref; // 0x10
    }; // Size: 0x40

    class Pulley__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class Direction__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Direction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    chainsaw::CustomLeverChain::Chain__* _Chains; // 0x58
    chainsaw::CustomLeverChain::Pulley__* _Pulleys; // 0x60
    System::String* _NodeName; // 0x68
    float _ResetAbsoluteValue; // 0x70
    int32_t _StartFrame; // 0x74
    int32_t _EndFrame; // 0x78
    int32_t _NowFrame; // 0x7c
    bool _UseStop; // 0x80
    char pad_81[0x3];
    int32_t _StopStartFrame; // 0x84
    int32_t _StopEndFrame; // 0x88
    char pad_8c[0x4];
    chainsaw::PortrayalSettings* _Port; // 0x90
    via::motion::MotionFsm2* _Fsm; // 0x98
    chainsaw::GmBase* _Gm; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
