#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerMoveTargetBase : public chainsaw::AppObjectBase {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x10
    char pad_18[0x8];
    via::vec3 _TargetPosition; // 0x20
    char pad_3c[0x4];
    via::vec3 _MoveDirectionXZ; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
