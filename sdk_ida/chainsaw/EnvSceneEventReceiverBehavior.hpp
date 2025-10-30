#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnvSceneEventReceiver;
#pragma pack(push, 1)
class chainsaw::EnvSceneEventReceiverBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnvSceneEventReceiver* Receiver; // 0x50
}; // Size: 0x58
#pragma pack(pop)
