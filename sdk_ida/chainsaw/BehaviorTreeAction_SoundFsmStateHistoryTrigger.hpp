#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SoundContainerApp;
class System::UInt32__;
class System::UInt32____;
class System::String__;
class chainsaw::SoundFsmStateHistory;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_SoundFsmStateHistoryTrigger : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _Timing; // 0x20
    char pad_24[0x4];
    System::UInt32__* _TriggerId; // 0x28
    uint32_t _JointHash; // 0x30
    char pad_34[0x4];
    System::String__* _TargetStates; // 0x38
    System::UInt32____* _TargetStatesHash; // 0x40
    int32_t _OtherTargetLayer; // 0x48
    char pad_4c[0x4];
    System::String__* _OtherTargetStates; // 0x50
    System::UInt32____* _OtherTargetStatesHash; // 0x58
    bool _Invert; // 0x60
    bool _WeaponTrigger; // 0x61
    char pad_62[0x6];
    chainsaw::SoundContainerApp* _Container; // 0x68
    chainsaw::SoundFsmStateHistory* _History; // 0x70
}; // Size: 0x78
#pragma pack(pop)
