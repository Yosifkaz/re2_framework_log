#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmAutoDoor;
class chainsaw::CheckFlagSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmConfinementRoomDoor : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmAutoDoor* _AutoDoor; // 0x50
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0x58
}; // Size: 0x60
#pragma pack(pop)
