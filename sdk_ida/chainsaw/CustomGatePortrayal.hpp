#pragma once
#include ".\CustomDoorPortrayalBase.hpp"
class chainsaw::GmGateBase;
#pragma pack(push, 1)
class chainsaw::CustomGatePortrayal : public chainsaw::CustomDoorPortrayalBase {
public:
    chainsaw::GmGateBase* _Gate; // 0x60
}; // Size: 0x68
#pragma pack(pop)
