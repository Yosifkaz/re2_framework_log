#pragma once
#include "..\..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::GuestInfo : public via::clr::ManagedObject {
public:
    chainsaw::EnemyHeadUpdater* _headUpdater_k__BackingField; // 0x10
    int32_t _identification_k__BackingField; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
