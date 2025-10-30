#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Queue_1_chainsaw::GameOverRequest_;
class chainsaw::GameOverRequest;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::GameOverMediator : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Queue_1_chainsaw::GameOverRequest_* RequestQueue; // 0x18
    via::threading::SimpleReaderWriterLock* RWQueueLock; // 0x20
    chainsaw::GameOverRequest* DecidedGameOver; // 0x28
    bool hasCloseRequest; // 0x30
    bool EnableUpdate; // 0x31
    char pad_32[0x6];
}; // Size: 0x38
#pragma pack(pop)
