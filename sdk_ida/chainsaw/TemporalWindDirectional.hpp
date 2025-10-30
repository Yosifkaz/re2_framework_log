#pragma once
#include ".\WindBase.hpp"
class ace::cWindDirectional;
#pragma pack(push, 1)
class chainsaw::TemporalWindDirectional : public chainsaw::WindBase {
public:
    ace::cWindDirectional* Wind; // 0x50
}; // Size: 0x58
#pragma pack(pop)
