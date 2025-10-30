#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::LocationSceneEventReceiver;
#pragma pack(push, 1)
class chainsaw::LocationSceneEventReceiverBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::LocationSceneEventReceiver* Receiver; // 0x50
}; // Size: 0x58
#pragma pack(pop)
