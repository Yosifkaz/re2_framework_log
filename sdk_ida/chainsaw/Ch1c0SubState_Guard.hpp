#pragma once
#include ".\Ch1c0SubState_MemberBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0SubState_Guard : public chainsaw::Ch1c0SubState_MemberBase {
public:
    chainsaw::CharacterContext* _npcContext_k__BackingField; // 0x28
    chainsaw::CharacterContext* _plContext_k__BackingField; // 0x30
    chainsaw::Timer* _forceTargetPlTimer_k__BackingField; // 0x38
    bool IsTargetPlayer; // 0x40
    char pad_41[0x3];
    int32_t _TargetHash; // 0x44
}; // Size: 0x48
#pragma pack(pop)
