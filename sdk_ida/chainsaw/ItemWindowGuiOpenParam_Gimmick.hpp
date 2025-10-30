#pragma once
#include ".\ItemWindowGuiOpenParam.hpp"
class System::Action_1_chainsaw::GimmickItemUseResult_;
class chainsaw::GimmickItemUseResult;
class System::Collections::Generic::IEnumerable_1_chainsaw::ItemID_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiOpenParam_Gimmick : public chainsaw::ItemWindowGuiOpenParam {
public:
    System::Action_1_chainsaw::GimmickItemUseResult_* OnEnd; // 0x48
    System::Collections::Generic::IEnumerable_1_chainsaw::ItemID_* UsableItemIds; // 0x50
    chainsaw::GimmickItemUseResult* _UseResult; // 0x58
}; // Size: 0x60
#pragma pack(pop)
