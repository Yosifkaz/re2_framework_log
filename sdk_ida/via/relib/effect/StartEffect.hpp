#pragma once
#include ".\EffectControlAction.hpp"
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
#pragma pack(push, 1)
class via::relib::effect::StartEffect : public via::relib::effect::EffectControlAction {
public:
    bool NoWaitActionEnd; // 0x68
    bool ClearEffectActionEnd; // 0x69
    bool IsStarted; // 0x6a
    char pad_6b[0x5];
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* CreatedEffects; // 0x70
}; // Size: 0x78
#pragma pack(pop)
