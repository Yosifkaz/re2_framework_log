#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1c8z0BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeAction_TimingSpecificEvent : public chainsaw::Ch1c8z0BehaviorTreeActionBase {
public:
    class SetTimingType__ {
    }; // Size: 0x0

    class SetTimingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TrackTaskID_k__BackingField; // 0x38
    System::String* _KeyName; // 0x58
    uint32_t _KeyNameHash; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
