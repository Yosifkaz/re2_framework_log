#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnvSceneRequesterByLoadInfo;
#pragma pack(push, 1)
class chainsaw::PlayerTraceEnvLoader : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnvSceneRequesterByLoadInfo* SceneRequester; // 0x50
}; // Size: 0x58
#pragma pack(pop)
