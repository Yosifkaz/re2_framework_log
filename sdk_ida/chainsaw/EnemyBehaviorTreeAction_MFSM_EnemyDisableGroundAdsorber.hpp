#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyDisableGroundAdsorber : public chainsaw::BehaviorTreeActionBase {
public:
    class DisableType__ {
    }; // Size: 0x0

    class SettingType__ {
    }; // Size: 0x0

    class EndType__ {
    }; // Size: 0x0

    class DisableType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SettingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _DisableType; // 0x20
    int32_t _SettingType; // 0x24
    int32_t _EndType; // 0x28
    char pad_2c[0x4];
    System::Guid _TrackTaskID_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
