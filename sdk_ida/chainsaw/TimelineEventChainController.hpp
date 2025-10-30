#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::Chain;
class via::motion::ChainResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventChainController : public chainsaw::AppBehaviorBase {
public:
    via::motion::Chain* _Chain; // 0x50
    via::motion::ChainResourceHolder* _Asset; // 0x58
    via::motion::ChainResourceHolder* _OriginalChain; // 0x60
}; // Size: 0x68
#pragma pack(pop)
