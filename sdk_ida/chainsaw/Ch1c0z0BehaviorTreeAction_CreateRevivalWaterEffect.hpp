#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_CreateRevivalWaterEffect : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine_k__BackingField; // 0x28
    char pad_2c[0x4];
    System::Guid _TrackTaskID_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
