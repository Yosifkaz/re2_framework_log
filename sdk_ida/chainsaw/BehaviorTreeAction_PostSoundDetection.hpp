#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_PostSoundDetection : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t _SoundType; // 0x20
}; // Size: 0x24
#pragma pack(pop)
