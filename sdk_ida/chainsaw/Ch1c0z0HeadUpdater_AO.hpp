#pragma once
#include ".\Ch1c0z0HeadUpdater.hpp"
class chainsaw::Ch1c0RichTutorial_103;
class chainsaw::Ch1c0HollowWalkingTalkSettings;
class chainsaw::EnemyFatalRayCastChecker_CP11;
class chainsaw::Ch1c0zxOverWriteItemRandomDropType_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0HeadUpdater_AO : public chainsaw::Ch1c0z0HeadUpdater {
public:
    float B2BDistance; // 0x760
    char pad_764[0x4];
    chainsaw::Ch1c0RichTutorial_103* _RichTutorial_103; // 0x768
    bool _AlreadyRichTutorial_103; // 0x770
    char pad_771[0x7];
    chainsaw::Ch1c0HollowWalkingTalkSettings* _HollowWalkingTalkSettings; // 0x778
    chainsaw::Ch1c0zxOverWriteItemRandomDropType_CP11* _ItemDropType; // 0x780
    chainsaw::EnemyFatalRayCastChecker_CP11* FatalRayChecker; // 0x788
    uint32_t _BaseEnableFatalFrame; // 0x790
    bool _BaseEnableFatal; // 0x794
    char pad_795[0x3];
}; // Size: 0x798
#pragma pack(pop)
