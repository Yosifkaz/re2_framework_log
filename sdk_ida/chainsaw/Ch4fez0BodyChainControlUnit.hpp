#pragma once
#include ".\AnimationControlUnit.hpp"
class via::motion::Chain;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BodyChainControlUnit : public chainsaw::AnimationControlUnit {
public:
    via::motion::Chain* BodyChain; // 0x50
    via::motion::Chain* ConeChain; // 0x58
}; // Size: 0x60
#pragma pack(pop)
