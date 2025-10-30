#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Object;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerActorZoneSensor : public chainsaw::AppBehaviorBase {
public:
    uint32_t _RequestRestriction_k__BackingField; // 0x50
    int32_t _RequestActingZoneType_k__BackingField; // 0x54
    uint32_t _RequestCompulsion_k__BackingField; // 0x58
    char pad_5c[0x4];
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x60
    System::Object* LockObject; // 0x68
}; // Size: 0x70
#pragma pack(pop)
