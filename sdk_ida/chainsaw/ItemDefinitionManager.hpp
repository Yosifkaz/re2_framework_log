#pragma once
#include ".\AppObjectBase.hpp"
class share::DictionaryCatalog_2_chainsaw::ItemID_chainsaw::ItemDefiniition_;
class share::DictionaryCatalog_2_chainsaw::ItemCombineKey_chainsaw::ItemCombineResult_;
#pragma pack(push, 1)
class chainsaw::ItemDefinitionManager : public chainsaw::AppObjectBase {
public:
    share::DictionaryCatalog_2_chainsaw::ItemID_chainsaw::ItemDefiniition_* _ItemDefinitionTable; // 0x10
    share::DictionaryCatalog_2_chainsaw::ItemCombineKey_chainsaw::ItemCombineResult_* _ItemCombineDefinitionTable; // 0x18
}; // Size: 0x20
#pragma pack(pop)
