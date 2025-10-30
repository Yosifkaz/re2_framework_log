#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_SearchEventBase.hpp"
class share::hid::KeyAssign;
class SoundBattleInfoCh1f1z0;
class share::hid::ExtraCommand;
class share::hid::Command;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_SearchEvent_Start : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_SearchEventBase {
public:
    int32_t _CountMax; // 0x70
    float _DamageTime; // 0x74
    System::Guid _SearchEventActionTrackTaskID; // 0x78
    share::hid::Command* _Command; // 0x98
    share::hid::KeyAssign* _KeyAssign; // 0xa0
    share::hid::ExtraCommand* _ExtraCommand; // 0xa8
    int32_t _Rno0; // 0xb0
    int32_t _Rno1; // 0xb4
    bool _GuiOpen; // 0xb8
    char pad_b9[0x3];
    float _Count; // 0xbc
    bool _InStep; // 0xc0
    char pad_c1[0x3];
    float _DamageTimer; // 0xc4
    chainsaw::SoundCh1f1z0Container::SoundBattleInfoCh1f1z0* _SoundBattleInfo; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
