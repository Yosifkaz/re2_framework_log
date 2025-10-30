#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::TipsGameOccurrenceListener;
#pragma pack(push, 1)
class chainsaw::TipsGameOccurrenceObserver : public chainsaw::AppObjectBase {
public:
    int32_t _ObserverType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::TipsGameOccurrenceListener* _Listener; // 0x18
}; // Size: 0x20
#pragma pack(pop)
