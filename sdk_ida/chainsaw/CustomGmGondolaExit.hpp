#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::CustomGmGondolaExit : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmElevator* _Elev; // 0x50
}; // Size: 0x58
#pragma pack(pop)
