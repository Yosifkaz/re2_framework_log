#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch8g3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch8g3z0PlayerTouchSensor : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Ch8g3z0BodyUpdater* _BodyUpdater; // 0x50
    bool _Touch_PL; // 0x58
    bool _Touch_EM; // 0x59
    char pad_5a[0x6];
}; // Size: 0x60
#pragma pack(pop)
