#pragma once
#include "..\System\Guid.hpp"
#include ".\ItemWindowGuiParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureMoveParam : public chainsaw::ItemWindowGuiParamBase {
public:
    int32_t _ParamType_k__BackingField; // 0x10
    int32_t _InventoryType_k__BackingField; // 0x14
    System::Guid _TargetID_k__BackingField; // 0x18
}; // Size: 0x38
#pragma pack(pop)
