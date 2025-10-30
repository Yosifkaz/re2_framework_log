#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CampaignSystemElapsedTimeSave : public chainsaw::AppObjectBase {
public:
    System::String* ID; // 0x10
    uint64_t Time; // 0x18
}; // Size: 0x20
#pragma pack(pop)
