#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1d1z1BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeAction_EnableBackstab : public chainsaw::BehaviorTreeActionBase {
public:
    class ExecType__ {
    }; // Size: 0x0

    class ExecType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1d1z1BodyUpdater* _BodyUpdater_k__BackingField; // 0x20
    int32_t _Type; // 0x28
    char pad_2c[0x4];
    System::Guid TrackTaskID; // 0x30
}; // Size: 0x50
#pragma pack(pop)
