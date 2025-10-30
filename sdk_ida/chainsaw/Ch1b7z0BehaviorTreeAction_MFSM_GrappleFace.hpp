#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_GrappleFace : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t ParentLayer; // 0x28
    uint32_t MyFaceBankId; // 0x2c
    bool StartExec; // 0x30
    char pad_31[0x3];
    System::Nullable_1_System::UInt32_ ForceMotId; // 0x34
    char pad_4c[0x14];
}; // Size: 0x60
#pragma pack(pop)
