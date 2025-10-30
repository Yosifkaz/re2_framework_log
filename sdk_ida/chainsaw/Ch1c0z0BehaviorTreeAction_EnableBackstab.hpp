#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_EnableBackstab : public chainsaw::BehaviorTreeActionBase {
public:
    class ExecType__ {
    }; // Size: 0x0

    class ExecType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater_k__BackingField; // 0x20
    int32_t _Type; // 0x28
    char pad_2c[0x4];
    System::Guid TrackTaskID; // 0x30
}; // Size: 0x50
#pragma pack(pop)
