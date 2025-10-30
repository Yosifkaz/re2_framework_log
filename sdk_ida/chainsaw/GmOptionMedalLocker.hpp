#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionMedalLocker : public chainsaw::GmOption {
public:
    int32_t MedalNum; // 0x50
}; // Size: 0x54
#pragma pack(pop)
