#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::MainMenuLoadCompleteCheckerBase : public chainsaw::AppBehaviorBase {
public:
    bool _EnableChecker; // 0x50
}; // Size: 0x51
#pragma pack(pop)
