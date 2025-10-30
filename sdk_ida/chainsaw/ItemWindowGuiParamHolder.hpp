#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::KeyTreasureCombineParam;
class chainsaw::CraftWindowParam;
class chainsaw::KeyTreasureFlowParam;
class chainsaw::ItemFirstGetWindowParam;
class chainsaw::InstanceGetFlowParam;
class chainsaw::KeyTreasureMoveParam;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiParamHolder : public chainsaw::AppObjectBase {
public:
    chainsaw::InstanceGetFlowParam* _InstanceGetFlowParam_k__BackingField; // 0x10
    chainsaw::KeyTreasureFlowParam* _KeyTreasureFlowParam_k__BackingField; // 0x18
    chainsaw::KeyTreasureCombineParam* _KeyTreasureCombineParam_k__BackingField; // 0x20
    chainsaw::KeyTreasureMoveParam* _KeyTreasureMoveParam_k__BackingField; // 0x28
    chainsaw::ItemFirstGetWindowParam* _ItemFirstGetWindowParam_k__BackingField; // 0x30
    chainsaw::CraftWindowParam* _CraftWindowParam_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
