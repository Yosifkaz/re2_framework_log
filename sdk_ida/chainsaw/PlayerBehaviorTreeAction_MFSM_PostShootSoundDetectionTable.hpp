#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_PostShootSoundDetectionTable : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t _Timing; // 0x30
    bool _Executed; // 0x34
    char pad_35[0x3];
    via::GameObject* _OwnerObject; // 0x38
    uint32_t _Key; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
