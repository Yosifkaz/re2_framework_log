#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ChapterSceneEventReceiver;
#pragma pack(push, 1)
class chainsaw::LevelSceneEventReceiverBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ChapterSceneEventReceiver* Receiver; // 0x50
}; // Size: 0x58
#pragma pack(pop)
