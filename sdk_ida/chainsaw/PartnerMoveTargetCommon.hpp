#pragma once
#include ".\PartnerMoveTargetBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerMoveTargetCommon : public chainsaw::PartnerMoveTargetBase {
public:
    float _PlayerToTargetDistance_k__BackingField; // 0x60
    char pad_64[0x4];
    chainsaw::Timer* _CheckNavigationPathTimer; // 0x68
    chainsaw::Timer* _PlayerToTargetDistanceTimer; // 0x70
    chainsaw::Timer* _ContinueTimer; // 0x78
    bool _IsWaitPlayer; // 0x80
    bool _IsMovePrev; // 0x81
    char pad_82[0x6];
}; // Size: 0x88
#pragma pack(pop)
