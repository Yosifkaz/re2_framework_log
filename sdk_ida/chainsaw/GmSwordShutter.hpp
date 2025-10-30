#pragma once
#include ".\GmManualMoveControllerBase.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmOMUnitSwordShutter;
#pragma pack(push, 1)
class chainsaw::GmSwordShutter : public chainsaw::GmManualMoveControllerBase {
public:
    float _JackTime; // 0xb8
    float _JackTimeCounter; // 0xbc
    via::GameObject* _Body; // 0xc0
    chainsaw::GmOMUnitSwordShutter* _Om; // 0xc8
    chainsaw::PortrayalSettings* _Port; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
