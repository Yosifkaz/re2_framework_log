#pragma once
#include ".\ChainsawGuiControllerBehavior.hpp"
#pragma pack(push, 1)
class chainsaw::WirelessCommuHudGuiControlBehavior : public chainsaw::ChainsawGuiControllerBehavior {
public:
    bool isPause; // 0xb8
}; // Size: 0xb9
#pragma pack(pop)
