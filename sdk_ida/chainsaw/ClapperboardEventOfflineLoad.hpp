#pragma once
#include "..\System\Enum.hpp"
#include ".\ClapperboardEventLoadAndNetworkBase.hpp"
class System::Action;
class PlayWork;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::ClapperboardEventOfflineLoad : public chainsaw::ClapperboardEventLoadAndNetworkBase {
public:
    class OfflineLoadPhase__ {
    }; // Size: 0x0

    class OfflineLoadPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Phase; // 0x10
    char pad_14[0x4];
    chainsaw::ClapperboardMediator::PlayWork* _Work; // 0x18
    System::Func_1_System::Boolean_* _IsLoadedEvent; // 0x20
    System::Action* _LoadEvent; // 0x28
    System::Action* _PlayEvent; // 0x30
}; // Size: 0x38
#pragma pack(pop)
