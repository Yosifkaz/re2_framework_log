#pragma once
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_AttackCombo : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::userdata::VariableBoolHandle* _FlagHandle_k__BackingField; // 0x28
    bool _IsFirstUpdate_k__BackingField; // 0x30
    char pad_31[0x7];
    System::Guid _Flag; // 0x38
    char pad_58[0x8];
}; // Size: 0x60
#pragma pack(pop)
