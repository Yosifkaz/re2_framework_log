#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::Ch1f6z0ArmUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_ArmMFSM_SoundTrigger : public chainsaw::BehaviorTreeActionBase {
public:
    class Trigger__ {
    }; // Size: 0x0

    class Trigger : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _StartStateEnable; // 0x20
    char pad_21[0x3];
    int32_t _StartTrigger; // 0x24
    bool _EndStateEnable; // 0x28
    char pad_29[0x3];
    int32_t _EndTrigger; // 0x2c
    chainsaw::Ch1f6z0ArmUpdater* _ArmUpdater_k__BackingField; // 0x30
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
