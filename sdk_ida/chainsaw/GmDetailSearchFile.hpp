#pragma once
#include ".\GmDetailSearch.hpp"
#include ".\ScenarioFlagManager.hpp"
class chainsaw::DetailSearchFileUserdata;
class chainsaw::SetFlagSettings;
#pragma pack(push, 1)
class chainsaw::GmDetailSearchFile : public chainsaw::GmDetailSearch {
public:
    chainsaw::DetailSearchFileUserdata* _Userdata; // 0xc0
    chainsaw::SetFlagSettings* _SetFlag; // 0xc8
    chainsaw::ScenarioFlagManager::FlagInfo _FlagInfo; // 0xd0
}; // Size: 0xe8
#pragma pack(pop)
