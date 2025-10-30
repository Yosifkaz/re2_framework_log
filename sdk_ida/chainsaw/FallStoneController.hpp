#pragma once
#include ".\CustomManualMoveControllerBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::FallStoneController : public chainsaw::CustomManualMoveControllerBase {
public:
    chainsaw::PortrayalSettings* _Port; // 0x68
}; // Size: 0x70
#pragma pack(pop)
