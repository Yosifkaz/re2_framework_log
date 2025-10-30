#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_SoundRtpcSender : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _Timing; // 0x20
    bool _Global; // 0x24
    bool _SendToWeapon; // 0x25
    char pad_26[0x2];
    uint32_t _RtpcId; // 0x28
    float _Value; // 0x2c
    chainsaw::SoundContainerApp* _Container; // 0x30
}; // Size: 0x38
#pragma pack(pop)
