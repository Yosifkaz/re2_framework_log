#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::TimelineEventSubEventChangeNotification : public chainsaw::AppBehaviorBase {
public:
    System::Int32__* _SubEventCutNo; // 0x50
    bool _IsSubEventChanged; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
