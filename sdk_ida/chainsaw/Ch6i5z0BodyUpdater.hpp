#pragma once
#include ".\Ch6CommonBodyUpdater.hpp"
class chainsaw::Ch6i5z0HeadUpdater;
class via::navigation::NavigationSurface;
#pragma pack(push, 1)
class chainsaw::Ch6i5z0BodyUpdater : public chainsaw::Ch6CommonBodyUpdater {
public:
    chainsaw::Ch6i5z0HeadUpdater* __Ch6i5Z0HeadUpdater_k__BackingField; // 0x528
    bool _trackEnableAtemi; // 0x530
    bool _tmpTrackEnableAtemi; // 0x531
    char pad_532[0x2];
    uint32_t __HeadEyeMaterialIndex_k__BackingField; // 0x534
    uint32_t __Paraml0Index_k__BackingField; // 0x538
    bool _trackRedEye; // 0x53c
    bool _tmpTrackRedEye; // 0x53d
    bool _OnRedEye; // 0x53e
    bool _StateRedEye; // 0x53f
    bool _trackDisableBulletParry; // 0x540
    bool _tmpTrackDisableBulletParry; // 0x541
    char pad_542[0x2];
    uint32_t _WarpMoveAttackCollisionID; // 0x544
    int32_t _WarpRunCnt; // 0x548
    bool _WarpRunAnimPlay; // 0x54c
    char pad_54d[0x3];
    via::navigation::NavigationSurface* _NavigationSurface; // 0x550
    bool _NavigationLinkedSkip; // 0x558
    char pad_559[0x7];
}; // Size: 0x560
#pragma pack(pop)
