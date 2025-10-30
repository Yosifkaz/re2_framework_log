#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::SceneLoadZone;
#pragma pack(push, 1)
class chainsaw::SceneLoadZoneEntry : public chainsaw::AppBehaviorBase {
public:
    System::String* _SceneName; // 0x50
    int32_t _TargetStatus; // 0x58
    char pad_5c[0x4];
    chainsaw::SceneLoadZone* _RefZone; // 0x60
    bool isContact; // 0x68
    bool isOverlapped; // 0x69
    bool isPriorityRequest; // 0x6a
    char pad_6b[0x5];
}; // Size: 0x70
#pragma pack(pop)
