#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1c0z0BehaviorTreeAction_Turn;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_Turn : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class CheckAngle : public via::clr::ManagedObject {
    public:
        via::Range _AngleDeg; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    class CheckRange : public via::clr::ManagedObject {
    public:
        class RangeTypes__ {
        }; // Size: 0x0

        class RangeTypes : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _RangeType; // 0x10
        via::Range _Range; // 0x14
        char pad_2c[0x8];
    }; // Size: 0x34

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        int32_t targetType; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1c0z0BehaviorTreeAction_Turn* __4__this; // 0x18
    }; // Size: 0x20

    class TurnDir__ {
    }; // Size: 0x0

    class TurnType__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TurnDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TurnType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0z0BehaviorTreeAction_Turn::CheckRange* _checkPlRange; // 0x30
    chainsaw::Ch1c0z0BehaviorTreeAction_Turn::CheckAngle* _checkFailedAngle; // 0x38
    chainsaw::Ch1c0z0BehaviorTreeAction_Turn::CheckAngle* _rightCheckAngle; // 0x40
    chainsaw::Ch1c0z0BehaviorTreeAction_Turn::CheckAngle* _leftCheckAngle; // 0x48
}; // Size: 0x50
#pragma pack(pop)
