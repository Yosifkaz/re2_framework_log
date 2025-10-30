#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickCore;
#pragma pack(push, 1)
class chainsaw::CustomGmMonorailLever : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GimmickCore* _MonorailCore; // 0x50
}; // Size: 0x58
#pragma pack(pop)
