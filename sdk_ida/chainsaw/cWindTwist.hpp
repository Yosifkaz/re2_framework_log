#pragma once
#include "..\ace\cWindLocal.hpp"
#pragma pack(push, 1)
class chainsaw::cWindTwist : public ace::cWindLocal {
public:
    float WindPhase; // 0x70
    float WindFrequency; // 0x74
}; // Size: 0x78
#pragma pack(pop)
