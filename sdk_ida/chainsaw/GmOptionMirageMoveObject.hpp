#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionMirageMoveObject : public chainsaw::GmOption {
public:
    float _Time; // 0x50
    int32_t _EaseType; // 0x54
}; // Size: 0x58
#pragma pack(pop)
