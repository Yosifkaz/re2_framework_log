#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1f8z0\FootEyeState_.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_RequestFootEyeState : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Nullable_1_chainsaw::character::ch1f8z0::FootEyeState_ _SetStartState; // 0x28
    bool _ExecEnd; // 0x40
    char pad_41[0x7];
    System::Guid _TransitionEventId; // 0x48
}; // Size: 0x68
#pragma pack(pop)
