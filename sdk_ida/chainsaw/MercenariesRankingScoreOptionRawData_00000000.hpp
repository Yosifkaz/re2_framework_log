#pragma once
#include ".\MercenariesRankingScoreOptionRawDataHeader.hpp"
#include "..\System\Enum.hpp"
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesRankingScoreOptionRawData_00000000 : public System::ValueType {
public:
    class PlayerCharacter__ {
    }; // Size: 0x0

    class CostumeIdChi0__ {
    }; // Size: 0x0

    class CostumeIdChi1__ {
    }; // Size: 0x0

    class CostumeIdChi2__ {
    }; // Size: 0x0

    class CostumeIdChi3__ {
    }; // Size: 0x0

    class CostumeIdChi4__ {
    }; // Size: 0x0

    class CostumeIdChi5__ {
    }; // Size: 0x0

    class ScoreRank__ {
    }; // Size: 0x0

    class PlayerCharacter : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CostumeIdChi0 : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CostumeIdChi1 : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CostumeIdChi2 : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CostumeIdChi3 : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CostumeIdChi4 : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CostumeIdChi5 : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class ScoreRank : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    chainsaw::MercenariesRankingScoreOptionRawDataHeader header; // 0x10
}; // Size: 0x28
#pragma pack(pop)
