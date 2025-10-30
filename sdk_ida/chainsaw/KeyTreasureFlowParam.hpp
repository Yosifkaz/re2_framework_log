#pragma once
#include ".\ItemWindowGuiParamBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureFlowParam : public chainsaw::ItemWindowGuiParamBase {
public:
    class TreasureInventoryData : public chainsaw::AppObjectBase {
    public:
        int32_t _LastColumnCount_k__BackingField; // 0x10
        int32_t _LastEdgeIndex_k__BackingField; // 0x14
        int32_t _LastSelectedIndex_k__BackingField; // 0x18
        int32_t _LastSelectedRow_k__BackingField; // 0x1c
    }; // Size: 0x20

    int32_t _ParamType_k__BackingField; // 0x10
    int32_t _StartState_k__BackingField; // 0x14
    chainsaw::KeyTreasureFlowParam::TreasureInventoryData* _TreasureInventoryDataHolder_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
