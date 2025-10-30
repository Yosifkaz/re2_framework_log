#pragma once
#include ".\WindBase.hpp"
class ace::cWindPoint;
#pragma pack(push, 1)
class chainsaw::WindPoint : public chainsaw::WindBase {
public:
    ace::cWindPoint* Wind; // 0x50
}; // Size: 0x58
#pragma pack(pop)
