#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::TreasureCombinePositionSetting__;
class chainsaw::TreasureCombineHand__;
#pragma pack(push, 1)
class chainsaw::TreasureCombineSettingSingleData : public chainsaw::AppObjectBase {
public:
    int32_t _ItemId; // 0x10
    int32_t _CombineBonus; // 0x14
    chainsaw::TreasureCombinePositionSetting__* _PositionSettings; // 0x18
    chainsaw::TreasureCombineHand__* _Hands; // 0x20
}; // Size: 0x28
#pragma pack(pop)
