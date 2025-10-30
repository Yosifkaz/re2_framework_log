#pragma once
#include "..\System\Guid.hpp"
#include ".\DialogControllerBase.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PlayerDialogController : public chainsaw::DialogControllerBase {
public:
    chainsaw::PlayerHeadUpdater* _PlayerHead_k__BackingField; // 0xa0
    chainsaw::Timer* _LookAtTimer; // 0xa8
    System::Guid _OldMessageID; // 0xb0
}; // Size: 0xd0
#pragma pack(pop)
