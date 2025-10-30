#pragma once
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesRankingScoreOptionRawDataHeader : public System::ValueType {
public:
    uint32_t version; // 0x10
    uint32_t reserve; // 0x14
}; // Size: 0x18
#pragma pack(pop)
