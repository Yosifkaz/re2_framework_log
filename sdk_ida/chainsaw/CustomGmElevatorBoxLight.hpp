#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmElevatorBoxLight : public chainsaw::AppBehaviorBase {
public:
    System::String* _CheckFlagKey; // 0x50
    via::GameObjectRef _LightObj; // 0x58
}; // Size: 0x88
#pragma pack(pop)
