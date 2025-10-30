#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::TipsGameOccurrenceObserver;
#pragma pack(push, 1)
class chainsaw::TipsGameOccurrenceListener : public chainsaw::AppObjectBase {
public:
    chainsaw::TipsGameOccurrenceObserver* _Observer; // 0x10
}; // Size: 0x18
#pragma pack(pop)
