#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameClockMeasureRequest;
#pragma pack(push, 1)
class chainsaw::GameClockMediator : public chainsaw::AppObjectBase {
public:
    chainsaw::GameClockMeasureRequest* CurrDemoSpendingTimeRequest; // 0x10
    chainsaw::GameClockMeasureRequest* CurrInventorySpendingTimeRequest; // 0x18
    chainsaw::GameClockMeasureRequest* CurrPauseSpendingTimeRequest; // 0x20
}; // Size: 0x28
#pragma pack(pop)
