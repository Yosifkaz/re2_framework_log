#pragma once
#include ".\WindBase.hpp"
#include "..\ace\cWindDirectional.hpp"
#pragma pack(push, 1)
class chainsaw::WindDirectional : public chainsaw::WindBase {
public:
    class cChainsawWindDirectional : public ace::cWindDirectional {
    public:
    }; // Size: 0xac

    chainsaw::WindDirectional::cChainsawWindDirectional* Wind; // 0x50
}; // Size: 0x58
#pragma pack(pop)
