#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::cWindTwist;
#pragma pack(push, 1)
class chainsaw::WindTwist : public chainsaw::AppBehaviorBase {
public:
    chainsaw::cWindTwist* _Wind; // 0x50
}; // Size: 0x58
#pragma pack(pop)
