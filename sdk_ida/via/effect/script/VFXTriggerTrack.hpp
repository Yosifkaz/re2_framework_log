#pragma once
#include "..\..\motion\Tracks.hpp"
class via::effect::script::StartId;
class System::String;
#pragma pack(push, 1)
class via::effect::script::VFXTriggerTrack : public via::motion::Tracks {
public:
    via::effect::script::StartId* StartID; // 0x10
    System::String* EndID; // 0x18
    System::String* GameObjectName; // 0x20
    bool ActorMotion; // 0x28
    char pad_29[0x3];
    int32_t DataContainerId; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
