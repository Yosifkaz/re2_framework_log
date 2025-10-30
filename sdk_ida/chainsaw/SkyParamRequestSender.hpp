#pragma once
#include ".\AppBehaviorBase.hpp"
class SkyParamRequest;
#pragma pack(push, 1)
class chainsaw::SkyParamRequestSender : public chainsaw::AppBehaviorBase {
public:
    int32_t Priority; // 0x50
    char pad_54[0x4];
    chainsaw::SkyManager::SkyParamRequest* _RequestData; // 0x58
}; // Size: 0x60
#pragma pack(pop)
