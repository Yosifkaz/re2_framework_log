#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CustomManualMove;
class chainsaw::CustomUVScroll;
class chainsaw::PortrayalSettings;
class via::Joint;
class chainsaw::GmHoldHandle_cp11;
#pragma pack(push, 1)
class chainsaw::CustomGmHandleChain : public chainsaw::AppBehaviorBase {
public:
    class Chain : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef _Ref; // 0x10
    }; // Size: 0x40

    class Chain__ {
    }; // Size: 0x0

    class Rope : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef _Ref; // 0x10
    }; // Size: 0x40

    class Rope__ {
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
    chainsaw::CustomGmHandleChain::Chain__* _Chains; // 0x58
    chainsaw::CustomGmHandleChain::Rope__* _Ropes; // 0x60
    chainsaw::CustomGmHandleChain::Pulley__* _Pulleys; // 0x68
    float _ResetAbsoluteValue; // 0x70
    char pad_74[0x4];
    chainsaw::GmHoldHandle_cp11* _Handle; // 0x78
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    float _OldRate; // 0x88
    float _NewRate; // 0x8c
    bool _IsStoped; // 0x90
    char pad_91[0x3];
    int32_t _OldRoutine; // 0x94
    int32_t _NewRoutine; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
