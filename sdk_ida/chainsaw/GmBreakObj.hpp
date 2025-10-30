#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::GmBreakObj : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Port; // 0x80
    chainsaw::HitController* _HitCtrl; // 0x88
    via::GameObjectRef _HitCtrlObj; // 0x90
}; // Size: 0xc0
#pragma pack(pop)
