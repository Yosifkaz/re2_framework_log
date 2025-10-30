#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch1c0zxFixedCrossBowIgnoreJackGimmick_CP11 : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID* IgnoreContextID; // 0x50
    bool IgnoreRayTarget; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
