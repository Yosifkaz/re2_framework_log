#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GameOccurrenceObserver_Level;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceListener_Level : public chainsaw::AppObjectBase {
public:
    chainsaw::GameOccurrenceObserver_Level* _Observer; // 0x10
}; // Size: 0x18
#pragma pack(pop)
