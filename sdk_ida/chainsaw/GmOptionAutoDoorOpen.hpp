#pragma once
#include ".\GmOption.hpp"
#include ".\RuleStratum.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionAutoDoorOpen : public chainsaw::GmOption {
public:
    class StratumOpener : public chainsaw::RuleStratum::Stratum {
    public:
        int32_t Target; // 0x18
    }; // Size: 0x1c

    class StratumOpener__ {
    }; // Size: 0x0

    chainsaw::GmOptionAutoDoorOpen::StratumOpener__* OpenerRule; // 0x50
}; // Size: 0x58
#pragma pack(pop)
