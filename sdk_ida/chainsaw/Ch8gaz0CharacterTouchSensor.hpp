#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch8gaz0HeadUpdater;
class chainsaw::Ch8gaz0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch8gaz0CharacterTouchSensor : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Ch8gaz0HeadUpdater* _HeadUpdater; // 0x50
    chainsaw::Ch8gaz0BodyUpdater* _BodyUpdater; // 0x58
}; // Size: 0x60
#pragma pack(pop)
