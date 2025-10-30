#pragma once
#include ".\AppEventUserDataBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventCatalog : public chainsaw::AppEventUserDataBase {
    char pad_20[0x20];
}; // Size: 0x40
#pragma pack(pop)
