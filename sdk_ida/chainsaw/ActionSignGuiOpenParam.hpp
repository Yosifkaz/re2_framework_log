#pragma once
#include "..\System\Nullable_1_chainsaw\PlayerCommandType_.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ActionSignGuiOpenParam : public chainsaw::ChainsawGuiOpenParamBase {
public:
    int32_t _Pattern_k__BackingField; // 0x10
    System::Nullable_1_chainsaw::PlayerCommandType_ _MainButton_k__BackingField; // 0x14
    char pad_2c[0xc];
    int32_t ClosePattern; // 0x38
    bool _IsMash_k__BackingField; // 0x3c
    char pad_3d[0x3];
    float _RemainingTimeSec; // 0x40
    System::Nullable_1_System::Single_ _GaugeRatio; // 0x44
}; // Size: 0x5c
#pragma pack(pop)
