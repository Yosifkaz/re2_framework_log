#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1f8z0\HeadArmEyeState_.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_RequestHeadArmEyeState : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Nullable_1_chainsaw::character::ch1f8z0::HeadArmEyeState_ _SetStartState; // 0x28
    float _ForceStunTime; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
