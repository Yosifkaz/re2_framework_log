#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_PlayMessage : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _UseSeq; // 0x28
    char pad_29[0x7];
    System::Guid _MessId; // 0x30
    char pad_50[0x18];
}; // Size: 0x68
#pragma pack(pop)
