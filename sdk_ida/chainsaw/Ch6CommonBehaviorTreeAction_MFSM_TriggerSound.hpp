#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class chainsaw::SoundPlayerContainer1021;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_TriggerSound : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* KetName; // 0x40
    chainsaw::NameHash* DeadKeyName; // 0x48
    bool EnamyHitCall; // 0x50
    char pad_51[0x7];
    chainsaw::NameHash* SeJointName; // 0x58
    bool Reverse; // 0x60
    char pad_61[0x7];
    chainsaw::SoundPlayerContainer1021* __SoundContainerApp_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)
