#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::MapStructureInfo_;
#pragma pack(push, 1)
class chainsaw::MapStructureUserData : public chainsaw::AppUserdataBase {
public:
    int32_t MyLocation; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::MapStructureInfo_* InfoList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
