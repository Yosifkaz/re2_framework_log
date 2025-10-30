#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::Chain;
#pragma pack(push, 1)
class chainsaw::ChainTestScript : public chainsaw::AppBehaviorBase {
public:
    via::motion::Chain* _Chain; // 0x50
    float _Timer; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
