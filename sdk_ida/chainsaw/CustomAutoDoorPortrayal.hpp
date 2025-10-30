#pragma once
#include ".\CustomDoorPortrayalBase.hpp"
class chainsaw::GmAutoDoorBase;
class Param;
#pragma pack(push, 1)
class chainsaw::CustomAutoDoorPortrayal : public chainsaw::CustomDoorPortrayalBase {
public:
    chainsaw::GmAutoDoorBase* _AutoDoor; // 0x60
    chainsaw::CheckFlagSettings::Param* _OpenFlag; // 0x68
}; // Size: 0x70
#pragma pack(pop)
