#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::HandLightZoneReceiver : public chainsaw::AppBehaviorBase {
public:
    bool _IsInsideZone_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Action* OnContactZone; // 0x58
    System::Action* OnSeparateZone; // 0x60
    bool _IsInsideZone; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
