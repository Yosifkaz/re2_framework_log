#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::userdata::VariableBoolHandle;
class System::String;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeAction_AttackCombo : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::userdata::VariableBoolHandle* _FlagHandle_k__BackingField; // 0x28
    System::Guid _TaskGuid_k__BackingField; // 0x30
    System::String* _ComboAction; // 0x50
    uint32_t _ComboActionHash; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
