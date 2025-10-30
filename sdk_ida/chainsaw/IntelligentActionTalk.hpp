#pragma once
#include "..\System\Guid.hpp"
#include ".\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::IntelligentActionTalk : public chainsaw::IntelligentActionBase {
public:
    chainsaw::Timer* _LookAtTimer; // 0x18
    System::Guid _OldMessageID; // 0x20
}; // Size: 0x40
#pragma pack(pop)
