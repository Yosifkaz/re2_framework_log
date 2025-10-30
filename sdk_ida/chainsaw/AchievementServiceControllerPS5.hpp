#pragma once
#include ".\AchievementServiceController.hpp"
class via::uds::UdsEvent;
class via::uds::UdsEventPropertyObject;
#pragma pack(push, 1)
class chainsaw::AchievementServiceControllerPS5 : public chainsaw::AchievementServiceController {
public:
    via::uds::UdsEvent* post; // 0x40
    via::uds::UdsEventPropertyObject* prop; // 0x48
}; // Size: 0x50
#pragma pack(pop)
