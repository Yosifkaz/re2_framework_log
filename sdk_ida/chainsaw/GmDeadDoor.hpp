#pragma once
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmDoorLock;
#pragma pack(push, 1)
class chainsaw::GmDeadDoor : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Port; // 0x80
    chainsaw::GmDoorLock* _Lock; // 0x88
}; // Size: 0x90
#pragma pack(pop)
