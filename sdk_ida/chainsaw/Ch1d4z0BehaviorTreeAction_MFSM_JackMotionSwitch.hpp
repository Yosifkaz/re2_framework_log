#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class via::userdata::VariableBoolHandle;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_JackMotionSwitch : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    System::Guid FlagGuid; // 0x50
    uint32_t LastCostumeID; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
